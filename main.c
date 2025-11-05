#include <stdio.h>
#include <string.h>
#include "funcion_taller.h"

int main() {
    char nombres[10][20];
    float preciosProductos[10];
    int cantidadProductos = 0;
    int opcion;

    do {
        printf("\n=== MENU DE INVENTARIO ===\n");
        printf("1. Ingresar productos\n");
        printf("2. Mostrar precio total del inventario\n");
        printf("3. Mostrar precio promedio\n");
        printf("4. Mostrar producto más caro y más barato\n");
        printf("5. Buscar producto por nombre\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
        getchar();

        switch (opcion) {
            case 1:
                printf("¿Cuantos productos desea ingresar (máx 10)? ");
                scanf("%d", &cantidadProductos);
                getchar();

                if (cantidadProductos > 10) {
                    printf("Solo se permiten hasta 10 productos.\n");
                    cantidadProductos = 10;
                }

                for (int i = 0; i < cantidadProductos; i++) {
                    printf("\nProducto %d:\n", i + 1);
                    printf("Nombre: ");
                    fgets(nombres[i], 20, stdin);
                    nombres[i][strcspn(nombres[i], "\n")] = '\0';
                    printf("Precio: ");
                    scanf("%f", &preciosProductos[i]);
                    getchar();
                }
                break;

            case 2:
                if (cantidadProductos > 0)
                    printf("Precio total del inventario: $%.2f\n",
                           precioTotalInv(preciosProductos, cantidadProductos));
                else
                    printf("Primero debe ingresar productos.\n");
                break;

            case 3:
                if (cantidadProductos > 0)
                    printf("Precio promedio: $%.2f\n",
                           promedioProductos(preciosProductos, cantidadProductos));
                else
                    printf("Primero debe ingresar productos.\n");
                break;

            case 4:
                if (cantidadProductos > 0)
                    productoCaro_y_Barato(nombres, preciosProductos, cantidadProductos);
                else
                    printf("Primero debe ingresar productos.\n");
                break;

            case 5:
                if (cantidadProductos > 0)
                    buscadorProductos(nombres, preciosProductos, cantidadProductos);
                else
                    printf("Primero debe ingresar productos.\n");
                break;

            case 6:
                printf("Saliendo del programa...\n");
                break;

            default:
                printf("Opción no válida. Intente nuevamente.\n");
        }
    } while (opcion != 6);

    return 0;
}
