#include <stdio.h>
#include "operations.h"

int main(void) {
    double a, b, resultat;
    char op;

    printf("=== Calculatrice ===\n");
    printf("Entrez une operation (ex: 5 + 3) : ");

    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Erreur : saisie invalide.\n");
        return 1;
    }

    switch (op) {
        case '+':
            resultat = addition(a, b);
            break;
        case '-':
            resultat = soustraction(a, b);
            break;
        case '*':
            resultat = multiplication(a, b);
            break;
        case '/':
            if (b == 0) {
                printf("Erreur : division par zero.\n");
                return 1;
            }
            resultat = division(a, b);
            break;
        default:
            printf("Erreur : operateur inconnu.\n");
            return 1;
    }

    printf("Resultat : %.2f\n", resultat);
    return 0;
}