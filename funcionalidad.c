#include <stdio.h>

// Function to add two integers
int sumar(int a, int b) {
    return a + b;
}

// Function to subtract two integers
int restar(int a, int b) {
    return a - b;
}

// Function to multiply two integers
int multiplicar(int a, int b) {
    return a * b;
}

// Function to divide two integers (returns -1 on division by zero)
float dividir(int a, int b) {
    if (b == 0) {
        printf("Error: division por cero.\n");
        return -1;
    }
    return (float)a / b;
}

int main() {
    int x = 10, y = 3;

    printf("=== Calculadora Simple en C ===\n");
    printf("Numeros: x = %d, y = %d\n\n", x, y);

    printf("Suma:       %d + %d = %d\n",   x, y, sumar(x, y));
    printf("Resta:      %d - %d = %d\n",   x, y, restar(x, y));
    printf("Multiplicar:%d * %d = %d\n",   x, y, multiplicar(x, y));
    printf("Division:   %d / %d = %.2f\n", x, y, dividir(x, y));

    return 0;
}
