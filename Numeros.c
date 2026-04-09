#include <stdio.h>

int main() {
    float num1, num2, promedio;

    printf("Ingrese el primer numero: ");
    scanf("%f", &num1);

    printf("Ingrese el segundo numero: ");
    scanf("%f", &num2);

    promedio = (num1 + num2) / 2;

    printf("El promedio es: %f\n", promedio);

    if (promedio < 11) {
        printf("Reprobado (muy bajo)\n");
    }
    else if (promedio >= 11 && promedio <= 13.99) {
        printf("Supletorio \n");
    }

    return 0;
}
