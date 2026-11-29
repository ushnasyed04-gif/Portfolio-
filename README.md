# Ushna Adeel: IT Portfolio

Responsive portfolio website for the Parallel and Distributed Computing additional activity, University of Sindh, Jamshoro (Software Engineering).

Built with plain HTML, CSS and JavaScript. No build step.

## Run locally
Open `index.html` in a browser, or run `python3 -m http.server` in this folder and visit http://localhost:8000.

## Structure
- `index.html`, `style.css`, `script.js`: the site
- `cv/Ushna_Adeel_CV.pdf`: downloadable CV
- `projects/openmp-parallel-prime-counter/main.cpp`: C++/OpenMP project (`g++ -O2 -fopenmp main.cpp -o primes && ./primes 2000000`)

## Deploy
Push to a public GitHub repository, then in Vercel or Netlify choose Import from Git and select it. Framework: Other. No build command; publish directory is the repository root (`.`).

## Credits
Fonts: Fraunces and Instrument Sans (Google Fonts, OFL). Avatar is an original SVG.
