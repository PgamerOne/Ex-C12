#include <stdio.h>

int main() {
    int numero;
    int contador = 0;

    printf("Digite qualquer numero e 0 para parar: \n");

     while (1) {  //While condicao
        scanf("%d", &numero);

        if (numero == 0)
            break;   //Corta td

        if (numero >= 100 && numero <= 200) {
            contador++;
        }
    }

    printf("Ha %d numeros entre 100 e 200. \n", contador);

    return 0;
}
