// Parallel Prime Counter: compares a serial and an OpenMP version.
// Build: g++ -O2 -fopenmp main.cpp -o primes
// Run:   ./primes 2000000
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <omp.h>

static bool is_prime(long n) {
    if (n < 2) return false;
    if (n % 2 == 0) return n == 2;
    for (long d = 3; d <= (long)std::sqrt((double)n); d += 2)
        if (n % d == 0) return false;
    return true;
}

int main(int argc, char** argv) {
    long limit = argc > 1 ? std::atol(argv[1]) : 2000000;

    double t0 = omp_get_wtime();
    long serial = 0;
    for (long n = 2; n <= limit; ++n) serial += is_prime(n);
    double t_serial = omp_get_wtime() - t0;

    t0 = omp_get_wtime();
    long parallel = 0;
    #pragma omp parallel for reduction(+ : parallel) schedule(dynamic, 1024)
    for (long n = 2; n <= limit; ++n) parallel += is_prime(n);
    double t_parallel = omp_get_wtime() - t0;

    std::printf("Range: 2..%ld, threads: %d\n", limit, omp_get_max_threads());
    std::printf("Serial   : %ld primes in %.3f s\n", serial, t_serial);
    std::printf("Parallel : %ld primes in %.3f s\n", parallel, t_parallel);
    std::printf("Counts match: %s, speed-up: %.2fx\n",
                serial == parallel ? "yes" : "NO", t_serial / t_parallel);
    return serial == parallel ? 0 : 1;
}
