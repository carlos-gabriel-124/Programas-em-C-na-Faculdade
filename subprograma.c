#include <stdio.h> //Biblioteca padrão para entrada e saída
#include <stdlib.h> //Biblioteca para usar o comando de pause

//declara subprograma
int calcular_soma( int n ) ;
void exibir_mensagem ( int n ) ;


//programa principal
main() {
	int soma ;
	int num ;
	//comaando para pedir o usuario para digitar nome
	printf("Digite o valor para ser chamado: ") ;
	scanf("%i", &num ) ;
	
	
	soma = calcular_soma( num ) ;
	exibir_mensagem(soma);
	system("pause") ;
}

//subprograma (função)
//looop de um contaddor
int calcular_soma( int n ) {
	int resultado = 0;
	int contador = 1;
	while( contador <= n ){
	   resultado = contador + resultado ;
	   contador++ ; //ou contador = contador +1;
	}
	return resultado ;
}

//subprograma (procedimento)
void exibir_mensagem ( int n ){
	printf( "A soma e: %i", n ) ;
}
