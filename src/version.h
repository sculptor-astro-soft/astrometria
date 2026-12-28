#ifndef AG_VERSION_H
#define AG_VERSION_H

/* Determinación de órbitas (Väisälä, Gauss y mínimos cuadrados, la ventana Órbita, las órbitas propias y
 * --orbit): fuera de la alfa por decisión del usuario (28-dic-2026), para más adelante. El código sigue en el
 * repositorio y en las pruebas; con «make ORBITS=1» vuelve todo. */
#ifndef AG_ORBITS
#define AG_ORBITS 0
#endif
#define AG_VERSION "0.10"
#endif
