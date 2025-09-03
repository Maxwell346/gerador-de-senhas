#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int tamanho, i;
    char caracteres[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
                        "abcdefghijklmnopqrstuvwxyz"
                        "0123456789"
                        "!@#$%^&*?";
    char repetir;

    srand(time(NULL)); 

    do {
        printf("\nDigite o tamanho da senha: ");
        scanf("%d", &tamanho);

        printf("Senha gerada: ");
        for (i = 0; i < tamanho; i++) {
            int index = rand() % (sizeof(caracteres) - 1);
            printf("%c", caracteres[index]);
        }
        printf("\n");

        printf("Deseja gerar outra senha? (s/n): ");
        scanf(" %c", &repetir);

    } while (repetir == 's' || repetir == 'S');

    printf("\nPrograma encerrado!\n");
    return 0;
}