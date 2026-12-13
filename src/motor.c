#include "include/matriz.h"
#include <math.h>
#include <stdlib.h>

int mult(matriz2dim a, matriz2dim b, matriz2dim c) {

  /* Gestionar los casos en los que la matriz no es cuadrada*/
  /*TODO: Aplicar SVD*/
  if (a.n != b.m) {
  }

  /* Multiplicador de matrices básico. */
  for (int i = 0; i < a.m; i++) {
    for (int j = 0; j < a.n; j++) {
      int sum = 0;
      for (int k = 0; k < b.n; k++) {
        sum += a.matriz[i][k] * b.matriz[k][j];
      }
      c.matriz[i][j] = sum;
    }
  }
  return 0;
}
