#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 3 

// Esta función verifica si la matriz es cuadrado mágico.
// Devuelve 1 si lo es, 0 si no lo es.
int findLargestLine(int matrix[][SIZE]) {
    int i, j;
    int sumaObjetivo = 0;

    // Sumo la primera fila como referencia
    for (j = 0; j < SIZE; j++) {
        sumaObjetivo += matrix[0][j];
    }

    // Reviso filas
    for (i = 1; i < SIZE; i++) {
        int suma = 0;
        for (j = 0; j < SIZE; j++) {
            suma += matrix[i][j];
        }
        if (suma != sumaObjetivo) {
            return 0;
        }
    }

    // Reviso columnas
    for (j = 0; j < SIZE; j++) {
        int suma = 0;
        for (i = 0; i < SIZE; i++) {
            suma += matrix[i][j];
        }
        if (suma != sumaObjetivo) {
            return 0;
        }
    }

    // Reviso diagonales
    int diag1 = 0, diag2 = 0;
    for (i = 0; i < SIZE; i++) {
        diag1 += matrix[i][i];
        diag2 += matrix[i][SIZE - 1 - i];
    }
    if (diag1 != sumaObjetivo) return 0;
    if (diag2 != sumaObjetivo) return 0;

    return 1; 
}


void imprimir(int m[][SIZE]) {
    int i, j;
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int i, j;

    
    int matrix[SIZE][SIZE] = {
        {2, 7, 6},
        {9, 5, 1},
        {4, 3, 8}
    };

    printf("La matriz utilizada corresponde a:\n");
    imprimir(matrix);

    if (findLargestLine(matrix)) {
        printf("La matriz es cuadrado magico.\n");
    } else {
        printf("La matriz NO es cuadrado magico.\n");
    }

    //  Parte extendida: matriz aleatoria 
    srand(time(NULL));           
    int randomMatrix[SIZE][SIZE];

    // Lleno con numeros del 1 al 9
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            randomMatrix[i][j] = rand() % 9 + 1;
        }
    }

    printf("\nMatriz aleatoria generada:\n");
    imprimir(randomMatrix);

    if (findLargestLine(randomMatrix)) {
        printf("La matriz aleatoria es cuadrado magico.\n");
    } else {
        printf("La matriz aleatoria NO es cuadrado magico.\n");
    }

    return 0;
}

