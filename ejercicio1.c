#include <stdio.h>

// Función para calcular el factorial
int factorial(int n) {
    int i = 1;
    while (n > 1) {
        i = i * n;
        n = n - 1;  
    }
    return i;
}

int main(int argc, char *argv[]) {
    int num;

    // Solicitar número al usuario
    printf("Ingrese un número para calcular su factorial: ");
    scanf("%d", &num);

    // Calcular y mostrar resultado
    int fac = factorial(num);
    printf("%d! = %d\n", num, fac);

    return 0;
}


