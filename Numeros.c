#include <stdio.h>

int main(){

float num1, num2, promedio;
printf("Ingrese eñl primer numero ");
scanf("%f",&num1);

printf("Ingrese el segundo numero ");
scanf("%f",&num2);

promedio=(num1 + num2)/2;

printf("El promedio es :%f ",promedio );
if (promedio <=13.99){
    printf("Reprobado");
} else{
printf("Aprobado");
}
return 0;
}
