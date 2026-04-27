#include <stdio.h>  // biblioteca padrão (printf e scanf)
#include <stdlib.h> // biblioteca para usarmos comandos do prompt do DOS ao executar o programa dentro windows

// declaração de um subprograma (função)
int buscaLinear(int vetor[], int tamanho, int chave);

int main() {
    int numeros[] = {10, 20, 30, 40, 50, 56, 68}; // exemplo de vetor de inteiros
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);
    int chave = 68;

    printf("Tamanho do vetor: %d\n", tamanho);
    printf("sizeof(numeros[0]): %d\n", sizeof(numeros[0]));

    int resultado = buscaLinear(numeros, tamanho, chave);

    if (resultado != -1)
        printf("Elemento %d encontrado no indice %d.\n", chave, resultado);
    else
        printf("Elemento %d nao encontrado no vetor.\n", chave);

    system("pause");
    return 0;
}

// Função de busca linear
int buscaLinear(int vetor[], int tamanho, int chave) {
    for (int i = 0; i < tamanho; i++) { // i++ INCREMENTO
        if (vetor[i] == chave)
            return i; // RETORNA O INDICE ONDE A CHAVE FOI ENCONTRADA
    }
    return -1; // retorna -1 se a chave não foi encontrada
}
