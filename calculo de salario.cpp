/* Faça um programa que receba o salário de um funcionário e o percentural de aumento, calcule e mostre o valor do aumento e o novo salário.*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

	float salario, per centual, valorAumento, novoSalario;
	
	printf("Digite o seu salario atual:\n");
		scanf("%f", &salario);
		
	printf("Agora digite quantos %% de aumento voce deseja de aumento:\n");
		scanf("%f", &percentual);
		
	valorAumento = (percentual / 100) * salario;
	novoSalario = salario + valorAumento;
	
	printf("O novo aumento e igual a: %.2f.\n", percentual);
	printf("O novo salario e igual a: %.2f.\n", novoSalario);
	
	return 0;
}
