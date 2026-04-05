#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char senha[10];
    char entrada_senha[10] = "00000";
    printf("INFORME A SUA SENHA PARA LOGIN: ");
    scanf("%s", &entrada_senha); // OBS.: A SENHA 012345 OU 0012345 É ACEITA COMO CORRETA, POIS O PROGRAMA ENTENDE COMO 121345.
                                 // SOLUÇÃO -> USAR UMA VARIÁVEL TIPO STRING COMO 'SENHA'.
//while(entrada_senha != senha)*/
//while(strcmp(entrada_senha, "12345")!= 0) // AO USAR STRING RESOLVE A QUESTÃO DOS ZEROS
    {
        printf("SENHA INCORRETA! TENTE NOVAMENTE.\n");
        printf("INFORME SUA SENHA: ");
        scanf("%s", &entrada_senha);
    }
    printf("BEM-VINDO! ACESSO CONCEDIDO.\n");
    return 0;
}
