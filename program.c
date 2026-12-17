#include <stdio.h>

int main(void) {
    int choix;
    float x, y;

    printf("|      ATELIER CALCUL EXPRESS        |\n");
    printf("|  [1] Addition        (+)           |\n");
    printf("|  [2] Soustraction    (-)           |\n");
    printf("|  [3] Multiplication  (*)           |\n");
    printf("|  [4] Division        (/)           |\n");
   

    printf("Choisissez un mode (1 a 4) : ");
    scanf("%d", &choix);
    printf("Choix saisi : %d\n", choix);

    if (choix < 1 && choix > 4) {
        printf("Option indisponible : le choix doit etre entre 1 et 4.\n");
    }

    printf("Entrez deux nombres : ");
    scanf("%f %f", &x, &y);

    switch (choix) {
        case 1:
            printf(">> Somme : %.2f + %.2f = %.2f\n", x, y, x + y);
            break;
        case 2:
            printf(">> Difference : %.2f - %.2f = %.2f\n", x, y, x - y);
            break;
        case 3:
            printf(">> Produit : %.2f * %.2f = %.2f\n", x, y, x * y);
            break;
        case 4:
            if (y == 0) {
                printf(">> Oups ! Division par zero impossible.\n");
            } else {
                printf(">> Quotient : %.2f / %.2f = %.2f\n", x, y, x / y);
            }
            break;
        default:
            printf(">> Choix inattendu.\n");
            break;
    }

    return 0;
}

