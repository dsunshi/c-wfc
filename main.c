
#include <stdio.h>

#define GRID_X 10
#define GRID_Y 10
#define GRID_Z 10

typedef struct position {
    unsigned int x;
    unsigned int y;
    unsigned int z;
} Position;

typedef struct cell {
    Position pos;
} Cell;

typedef struct grid {
    Cell cells[GRID_X][GRID_Y][GRID_Z];
} Grid;

Cell cellAt(Position pos, Grid g) {
    return g.cells[pos.x][pos.y][pos.z];
}


int main (int argc, char **argv) {
    Position origin = { 0, 0, 0 };

    printf("Hello world!\n");

    return 0;
}
