# PB_USO

Programul folosește o cantitate foarte mică de memorie (un spațiu mic și constant), indiferent cât de mare este fișierul pe care îl citește.

Pentru a ști când să se oprească (când ajunge la sfârșitul fișierului), el verifică în mod direct sistemul de operare:

    Află unde se află cursorul de citire în acel moment.

    Află cât este mărimea totală a fișierului.

Dacă cele două valori sunt identice, înseamnă că totul a fost citit și programul se oprește.

## Building

To build the project, run:
```bash
gcc main.c -o endoffile
```

## Running

```bash
./endoffile
```
