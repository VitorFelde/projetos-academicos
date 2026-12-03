#include <stdio.h>
#include <string.h>

#define TAM 10

struct TFuncionario
{
    char nome[50];
    int n, grauDeEstudo, qtdLinguas, cargoOcupado;
    float indiceProdutividade, salario;
};

struct TFuncionario cadastro[TAM];

void cadastrar(struct TFuncionario cadastro[], int numeroFuncionarios)
{

    while (getchar() != '\n')
        ;

    for (int i = 0; i < numeroFuncionarios; i++)
    {

        printf("Digite o nome do funcionário: ");

        fgets(cadastro[i].nome, sizeof(cadastro[i].nome), stdin);

        cadastro[i].nome[strcspn(cadastro[i].nome, "\n")] = '\0';

        printf("Digite o grau de estudo: ");
        scanf("%d", &cadastro[i].grauDeEstudo);
        printf("Digite a quantidade de linguas que voce fala: ");
        scanf("%d", &cadastro[i].qtdLinguas);
        printf("Qual o nivel do cargo que você ocupa: ");
        scanf("%d", &cadastro[i].cargoOcupado);
        printf("Digite seu nivel de produtividade: ");
        scanf("%f", &cadastro[i].indiceProdutividade);
        while (getchar() != '\n')
            ;

        cadastro[i].salario = 0;
    }
}

int fatorial(int grauLegal)
{
    int calculo = 1;
    for (int i = 1; i <= grauLegal; i++)
        calculo = calculo * i;
    return calculo;
}

int linguas(int numero)
{
    return numero * numero * numero;
}

int salarioBase(int nivel)
{
    float salarioDeBase = 0;
    if (nivel == 1)
    {
        salarioDeBase = 1000;
    }
    else if (nivel == 2)
    {
        salarioDeBase = 1500;
    }
    else if (nivel == 3)
    {
        salarioDeBase = 2000;
    }
    else if (nivel == 4)
    {
        salarioDeBase = 2500;
    }
    else if (nivel == 5)
    {
        salarioDeBase = 3000;
    }
    return salarioDeBase;
}

void calculoFinal(struct TFuncionario cadastro[], int numeroFuncionarios)
{

    for (int i = 0; i < numeroFuncionarios; i++)
    {
        if (cadastro[i].indiceProdutividade > 0.7)
        {
            cadastro[i].salario = salarioBase(cadastro[i].cargoOcupado) + (fatorial(cadastro[i].grauDeEstudo) * 100) + (linguas(cadastro[i].qtdLinguas) * 100) + (salarioBase(cadastro[i].cargoOcupado) * cadastro[i].indiceProdutividade);
        }

        if (cadastro[i].indiceProdutividade >= 0.4 && cadastro[i].indiceProdutividade <= 0.7)
        {
            cadastro[i].salario = salarioBase(cadastro[i].cargoOcupado) + (fatorial(cadastro[i].grauDeEstudo) * 100) + (linguas(cadastro[i].qtdLinguas) * 100);
        }

        if (cadastro[i].indiceProdutividade < 0.4)
        {
            cadastro[i].salario = salarioBase(cadastro[i].cargoOcupado) + (fatorial(cadastro[i].grauDeEstudo) * 100) + (linguas(cadastro[i].qtdLinguas) * 100) - (salarioBase(cadastro[i].cargoOcupado) * (0.4 - cadastro[i].indiceProdutividade));
        }
        printf("\nFuncionario: %s", cadastro[i].nome);
        printf("\nSalario Calculado: R$ %.2f\n", cadastro[i].salario);
        printf("\n");
    }
}

void acimaDaMedia(struct TFuncionario cadastro[], int numeroFuncionarios)
{

    float soma = 0;
    float media = 0;
    int ganhaAcima = 0;

    for (int i = 0; i < numeroFuncionarios; i++)
    {
        soma = soma + cadastro[i].salario;
    }
    media = soma / numeroFuncionarios;

    for (int i = 0; i < numeroFuncionarios; i++)
    {
        if (cadastro[i].salario > media)
        {
            ganhaAcima++;
        }
    }
    printf("\nGanha acima da media: %d\n", ganhaAcima);
}

void alterarDados(struct TFuncionario cadastro[], int numeroFuncionarios)
{

    char nomeUsuario[50];
    int indiceEncontrado = -1;
    int numeroAlt;

    while (getchar() != '\n')
        ;

    printf("Digite o nome do funcionário que quer alterar: ");
    fgets(nomeUsuario, sizeof(nomeUsuario), stdin);
    nomeUsuario[strcspn(nomeUsuario, "\n")] = '\0';

    for (int i = 0; i < numeroFuncionarios; i++)
    {
        if (strcmp(cadastro[i].nome, nomeUsuario) == 0)
        {
            indiceEncontrado = i;
            break;
        }
    }

    if (indiceEncontrado == -1)
    {
        printf("\nFuncionário não encontrado!\n\n");
        return;
    }

    printf("\nNome: %s\n", cadastro[indiceEncontrado].nome);
    printf("Grau de estudo: %d\n", cadastro[indiceEncontrado].grauDeEstudo);
    printf("Quantidade de linguas: %d\n", cadastro[indiceEncontrado].qtdLinguas);
    printf("Nivel do cargo: %d\n", cadastro[indiceEncontrado].cargoOcupado);
    printf("Indice de produtividade: %.2f\n", cadastro[indiceEncontrado].indiceProdutividade);
    printf("Salario: R$ %.2f\n", cadastro[indiceEncontrado].salario);

    do
    {
        printf("\n1 - Alterar Nome\n");
        printf("2 - Alterar Grau de Estudo\n");
        printf("3 - Alterar Quantidade de Línguas\n");
        printf("4 - Alterar Nível do Cargo\n");
        printf("5 - Alterar Índice de Produtividade\n");
        printf("6 - Sair da alteração de dados\n");
        printf("Escolha o campo para alterar: ");
        scanf("%d", &numeroAlt);

        switch (numeroAlt)
        {
        case 1:
            while (getchar() != '\n')
                ;
            printf("Digite o novo nome: ");
            fgets(cadastro[indiceEncontrado].nome, sizeof(cadastro[indiceEncontrado].nome), stdin);
            cadastro[indiceEncontrado].nome[strcspn(cadastro[indiceEncontrado].nome, "\n")] = '\0';
            break;
        case 2:
            printf("Digite o novo grau de estudo: ");
            scanf("%d", &cadastro[indiceEncontrado].grauDeEstudo);
            while (getchar() != '\n')
                ;
            break;
        case 3:
            printf("Digite a nova quantidade de línguas: ");
            scanf("%d", &cadastro[indiceEncontrado].qtdLinguas);
            while (getchar() != '\n')
                ;
            break;
        case 4:
            printf("Digite o novo nível do cargo: ");
            scanf("%d", &cadastro[indiceEncontrado].cargoOcupado);
            while (getchar() != '\n')
                ;
            break;
        case 5:
            printf("Digite o novo índice de produtividade: ");
            scanf("%f", &cadastro[indiceEncontrado].indiceProdutividade);
            while (getchar() != '\n')
                ;
            break;
        case 6:
            printf("\n");
            break;
        default:
            printf("\nOpção inválida!\n");
            while (getchar() != '\n')
                ;
            break;
        }
    } while (numeroAlt != 6);
}

int main()
{
    char opcao;
    int n;
    int cadastrado = 0;

    printf("Digite o número de funcionários: ");
    scanf("%d", &n);

    do
    {
        printf("a) Cadastrar funcionario\n");
        printf("b) Calcular salário\n");
        printf("c) Quantidade maior que a média\n");
        printf("d) Edição e visualização das informações de um funcionário\n");
        printf("s) Sair do programa\n\n");
        printf("Escolha a opção: ");

        scanf(" %c", &opcao);

        switch (opcao)
        {
        case 'a':
            cadastrar(cadastro, n);
            cadastrado = 1;
            break;

        case 'b':
            if (cadastrado == 1)
            {
                calculoFinal(cadastro, n);
            }
            else
            {
                printf("\nNenhum funcionário cadastrado\n");
            }
            break;

        case 'c':
            if (cadastrado == 1)
            {
                acimaDaMedia(cadastro, n);
            }
            else
            {
                printf("\nNenhum funcionário cadastrado\n\n");
            }
            break;

        case 'd':
            if (cadastrado == 1)
            {
                alterarDados(cadastro, n);
            }
            else
            {
                printf("\nNenhum funcionario cadastrado para alterar\n");
            }
            break;
        }
    } while (opcao != 's' && opcao != 'S');

    return 0;
}