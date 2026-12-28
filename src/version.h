#ifndef AG_VERSION_H
#define AG_VERSION_H

/* Determinación de órbitas (Väisälä, Gauss y mínimos cuadrados, la ventana Órbita, las órbitas propias y
 * --orbit): fuera de la alfa por decisión del usuario (28-dic-2026), para más adelante. El código sigue en el
 * repositorio y en las pruebas; con «make ORBITS=1» vuelve todo. */
#ifndef AG_ORBITS
#define AG_ORBITS 0
#endif
/* También fuera de la alfa (28-dic-2026): seguir el objeto por la serie y la astrometría sobre la traza (F y T;
 * «make TRACK=1»), y la covarianza de JPL (J, el botón JPL, la elipse Cov. y --jpl; «make JPL=1»).
 * «make FULL=1» devuelve todo lo que la alfa deja afuera. */
#ifndef AG_TRACK
#define AG_TRACK 0
#endif
#ifndef AG_JPL
#define AG_JPL 0
#endif
#define AG_VERSION "0.10"
#endif
