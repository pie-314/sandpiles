#include <stdio.h>

// basic Sandpile engine
#define ROWS 3
#define COLUMNS 3

void visualize(int sandpile[3][3], int m, int n) {
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++)
      printf("%d ", sandpile[i][j]);
    printf("\n");
  }
}

void topple(int sandpile[]) {
  for (int i = 0; i <= 8; i++) {
    if (sandpile[i] > 3) {
    }
  }
}

// corner cases
int corners(int sandpile[3][3], int m, int n) {
  int indexes_corner[4][2] = {{0, 0}, {0, m - 1}, {n - 1, 0}, {n - 1, m - 1}};
}

void edges(int sandpile[ROWS][COLUMNS], int m, int n) {}

void centre(int sandpile[]) {}

int main() {
  int sand_grid[ROWS][COLUMNS] = {{1, 2, 3}, {2, 1, 2}, {2, 3, 1}};
  int topple_index = 2;
  visualize(sand_grid, ROWS, COLUMNS);

  return 0;
}
