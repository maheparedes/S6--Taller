#include <stdio.h>
#include <string.h>
#include "funcion_taller.h"

float precioTotalInv(float preciosProductos[10], int cantidadProductos) {
    float total = 0;
    for (int i = 0; i < cantidadProductos; i++) {
        total += preciosProductos[i];
    }
    return total;
}

void productoCaro_y_Barato(char nombres[10][20], float preciosProductos[10], int cantidadProductos) {
    int idMayor = 0, idMenor = 0;

    for (int i = 1; i < cantidadProductos; i++) {
        if (preciosProductos[i] > preciosProductos[idMayor]) idMayor = i;
        if (preciosProductos[i] < preciosProductos[idMenor]) idMenor = i;
    }

    printf("El producto mas caro es: %s = %.2f\n", nombres[idMayor], preciosProductos[idMayor]);
    printf("El producto mas barato es: %s = %.2f\n", nombres[idMenor], preciosProductos[idMenor]);
}

float promedioProductos(float preciosProductos[], int cantidadProductos) {
    return precioTotalInv(preciosProductos, cantidadProductos) / cantidadProductos;
}

void buscadorProductos(char nombres[10][20], float preciosProductos[10], int cantidadProductos) {
    char productoBuscado[20];
    int encontrado = 0;

    printf("\nIngrese el nombre del producto que desea buscar: ");
    scanf("%s", productoBuscado);

    for (int i = 0; i < cantidadProductos; i++) {
        if (strcmp(nombres[i], productoBuscado) == 0) {
            printf("Precio de %s = %.2f\n", nombres[i], preciosProductos[i]);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado)
        printf("Producto no encontrado. Asegúrese de escribirlo correctamente.\n");
}
