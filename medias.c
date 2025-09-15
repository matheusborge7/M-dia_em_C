#include <stdio.h>    // Biblioteca básica para entrada e saída (printf, scanf)
#include <locale.h>   // Biblioteca para configurar idioma e acentuação
#include <string.h>   // Incluí caso precisasse manipular strings (tipo trocar vírgula, etc.)

int main() {
    setlocale(LC_ALL, "Portuguese_Brazil.1252"); 
    // Define a localização para português do Brasil (para mostrar acentos no Windows)

    char nome[50];    // Variável para guardar o nome do usuário
    int idade;        // Variável para guardar a idade
    float n1, n2, media, soma = 0; // Variáveis para notas, média e soma (soma inicializada em 0)

    printf("Digite seu nome: ");      
    scanf(" %[^\n]", nome); // Lê o nome com espaços até ENTER

    printf("Digite sua idade: ");     
    scanf(" %d", &idade);   // Lê a idade como número inteiro

    printf("Digite duas notas: ");    
    scanf(" %f e %f", &n1, &n2); // Lê duas notas do tipo float (usar ponto para decimal)

    // Operadores de atribuição composta (ampliação sugerida)
    soma += n1;  // soma = soma + n1
    soma += n2;  // soma = soma + n2

    media = (n1 + n2) / 2; // Calcula a média das notas

    // Saídas
    printf("\nOlá, %s!\n", nome);      
    printf("Idade: %d\n", idade);      
    printf("Notas: %.2f e %.2f\n", n1, n2);  
    printf("Soma das notas: %.2f\n", soma); // Mostrei a soma usando +=
    printf("Média: %.2f\n", media);    

    // Expressões lógicas
    printf("\nExpressoes logicas:\n");
    printf("Média >= 7 ? %d\n", media >= 7); 
    printf("Idade < 18 ? %d\n", idade < 18); // Mostra 1 se a idade for menor que 18, senão mostra 0
    printf("Alguma nota = 10 ? %d\n", (n1 == 10 || n2 == 10));// Verifica se pelo menos uma das notas é 10, mostra 1 para verdadeiro, 0 para falso 

    printf("\nAno que vem você terá: %d anos\n", idade + 1); 

    return 0;   // Indica que o programa terminou sem erros
}
