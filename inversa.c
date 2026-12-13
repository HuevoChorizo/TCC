#include "include/inversa.h"
#include "include/matriz.h"
#include "include/motor.h"
#include "include/svd.h"

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

/*TODO:
 * 1. ATA --- Completado
 * 2. Autovalores y Autovectores de ATA.
 * 2.1 Algoritmo QR
 * 3. U
 * 4. Inversa de A.
 * */

matriz2dim inversa(matriz2dim matrizEnt) {
  matriz2dim A;
  A = productoTraspuesta(matrizEnt);
  svd(A.matriz, A.m, A.n);
}

matriz2dim productoTraspuesta(matriz2dim matrizEnt) {
  matriz2dim AtA;
  AtA.m = matrizEnt.n;
  AtA.n = matrizEnt.n;
  for (int i = 0; i < matrizEnt.n; i++) {
    for (int j = 0; j < matrizEnt.n; j++) {
      int sum = 0;
      for (int k = 0; k < matrizEnt.m; k++) {
        sum += matrizEnt.matriz[k][i] * matrizEnt.matriz[k][j];
      }
      AtA.matriz[i][j] = sum;
    }
  }
}
