#include <stdio.h>

// Número total de unidades de la asignatura
const int NUMEROUNIDAD = 3;

// Declaración de funciones
float calcularPromedioUnidad(int unidad);
float calcularACD();
float calcularAPE();
float calcularAA();
float calcularES();
float calcularPromedioFinal(float unidad1, float unidad2, float unidad3);

int main() {

    // Variables para almacenar la nota de cada unidad
    float unidad1, unidad2, unidad3;

    // Variable para almacenar el promedio final del estudiante
    float promedioFinal;

    // Calcula la nota de cada una de las tres unidades
    unidad1 = calcularPromedioUnidad(1);
    unidad2 = calcularPromedioUnidad(2);
    unidad3 = calcularPromedioUnidad(3);

    // Calcula el promedio final de las tres unidades
    promedioFinal = calcularPromedioFinal(unidad1, unidad2, unidad3);

    // Muestra las notas obtenidas por unidad
    printf("\n");
    printf("Unidad 1: %.2f\n", unidad1);
    printf("Unidad 2: %.2f\n", unidad2);
    printf("Unidad 3: %.2f\n", unidad3);

    // Muestra el promedio final
    printf("\nPromedio Final: %.2f\n", promedioFinal);

    // Determina el estado del estudiante
    if(promedioFinal >= 7){
        printf("Estado: APROBADO\n");

    }else if(promedioFinal >= 2.5){

        printf("Estado: SUPLETORIO\n");

    }else{

        printf("Estado: REPROBADO\n");
    }

    return 0;
}

// Calcula la nota total de una unidad
float calcularPromedioUnidad(int unidad)
{
    float ACD, APE, AA, ES;

    printf("\nUNIDAD %d\n", unidad);

    // Calcula la nota de cada componente
    ACD = calcularACD();
    APE = calcularAPE();
    AA = calcularAA();
    ES = calcularES();

    // Retorna la suma de los componentes ponderados
    return ACD + APE + AA + ES;
}

// Calcula el promedio final del estudiante
float calcularPromedioFinal(float unidad1, float unidad2, float unidad3)
{
    return (unidad1 + unidad2 + unidad3) / 3;
}

// Calcula la nota ponderada del componente ACD
float calcularACD()
{
    int actividades, i;
    float nota, suma = 0;

    printf("Numero de actividades ACD: ");
    scanf("%d",&actividades);

    // Ingresa las notas de las actividades
    for(i = 1; i <= actividades; i++) {

        // Valida que la nota esté entre 0 y 10
        do{
            printf("Ingrese la Nota %d: ", i);
            scanf("%f",&nota);
        }while(nota < 0 || nota > 10);

        suma = suma + nota;
    }

    // Retorna el promedio ponderado sobre 2 puntos
    return (suma / actividades) * 0.20;
}

// Calcula la nota ponderada del componente APE
float calcularAPE()
{
    int actividades, i;
    float nota, suma = 0;

    printf("Numero de actividades APE: ");
    scanf("%d",&actividades);

    for(i = 1; i <= actividades; i++)
    {
        do{
            printf("Ingrese la Nota %d: ", i);
            scanf("%f",&nota);
        }while(nota < 0 || nota > 10);

        suma = suma + nota;
    }

    // Retorna el promedio ponderado sobre 2.5 puntos
    return (suma / actividades) * 0.25;
}

// Calcula la nota ponderada del componente AA
float calcularAA()
{
    int actividades, i;
    float nota, suma = 0;

    printf("Numero de actividades AA: ");
    scanf("%d",&actividades);

    for(i = 1; i <= actividades; i++)
    {
        do{
            printf("Ingrese la Nota %d: ", i);
            scanf("%f",&nota);
        }while(nota < 0 || nota > 10);

        suma = suma + nota;
    }

    // Retorna el promedio ponderado sobre 2 puntos
    return (suma / actividades) * 0.20;
}

// Calcula la nota ponderada de la evaluación sumativa
float calcularES()
{
    float ABP, PD;

    // Solicita y valida la nota de ABP
    do{
        printf("Ingrese la nota de Aprendizaje Basado en Problemas: ");
        scanf("%f",&ABP);
    }while(ABP < 0 || ABP > 10);

    // Solicita y valida la nota del Portafolio Digital
    do{
        printf("Ingrese la nota del Portafolio Digital: ");
        scanf("%f",&PD);
    }while(PD < 0 || PD > 10);

    // Retorna el promedio ponderado sobre 3.5 puntos
    return ((ABP + PD) / 2) * 0.35;
}
