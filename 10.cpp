#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> //biblioteca de alocação de espaço em memória 
#include <locale.h> //biblioteca de alocações de texto por região
#include <string.h> //biblioteca responsavel por cuidar das strings

int registro()
{
	char arquivo[40];
	char cpf[40];
	char nome [40];
	char sobrenome[40];
	char cargo[40];
	
	printf("digite o CPF a ser cadastrdo: ");
	scanf("%S" , cpf);
	
	strcpy(arquivo, cpf); //responsavel por copiar os valores das string
	
	FILE *file; // cria o arquivo
	file = fopen(arquivo, "w"); //cria o arquivo
	fprintf(file,cpf); // salvo o valor da variavel
	fclose(file); //fecha o arquivo
	
	file = fopen(arquivo, "a");
	fprintf(file, ",");
	fclose(file);
	
	printf("digite o nome a ser cadastrado: ");
	scanf("%S",nome);
	
	file = fopen(arquivo, "a");
	fprintf(file,nome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file,nome);
	fclose(file);
	
	printf("digite o sobrenome a ser cadastrado: ");
	scanf("%s" ,sobrenome);
	
	file = fopen(arquivo, "a");
	fprintf(file,sobrenome);
	fclose(file);
	
	file = fopen(arquivo, "a");
	fprintf(file, ",");
	fclose(file);
	
	printf("digite o cargo a ser cadastrado: ");
	scanf("%s" ,cargo);
	
	file= fopen(arquivo, "a");
	fprintf(file,cargo);
	fclose(file);
	
	system("pause");
	
}

int consulta()
{
	 setlocale(LC_ALL, "portuguese"); //definindo a linguagem
	 
    char cpf[40];
	char conteudo[200];
	
	printf("digite o CPF a ser consultado ");
	scanf("%s" ,cpf);
	
	FILE *file;
	file = fopen(cpf,"r");
	
	if(file == NULL)
	{
		printf("não foi possivel abrir o arquivo, não localizado!. \n");
    }
	
	while(fgets(conteudo, 200, file) != NULL)
	{
		printf("\nEssas são as informações do usário: ");
		printf("%s" , conteudo);
		printf("\n\n");
	}
	
	system("pause");
}

int deletar()
{
	printf("voce escolheu deletar os nome!\n");	
	system("pause");
}


int main()
{
    int opcao=0; //definindo variáveis
    int laco=1;
    
    
    for(laco=1;laco=1;)
    {

    system("cls");
  
     setlocale(LC_ALL, "portuguese"); //definindo a linguagem
	 	
     printf("### cartório da EBAC ###\n\n"); //inicio do menu
     printf("escolha a opção desejada do menu: \n\n");
     printf("\t1 - registrar nomes\n");
     printf("\t2 - consultar nomes\n");
     printf("\t3 - deletar nomes\n\n");
     printf("opção:");//fim do menu 
     
     scanf("%d", &opcao); // armazenando a escolha do usuário
     
 
    system("cls");
    
    
    switch(opcao)
    {
    	case 1:
    	registro();
    	break;
    	
    	case 2:
    	consulta();
    	break;
    	
    	case 3:
    	deletar();
    	break;
    	
    	default:
    	printf("essa opção não esta disponivel\n");
    	system("pause");
    	break;
	}
    
    
    
	

	}

  }
  

    
	
	











