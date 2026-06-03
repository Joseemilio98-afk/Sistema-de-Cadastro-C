#include <stdio.h>

#define MAX 10

typedef struct {
    int codigo;
    char titulo[50];
    char genero[30];
    int ano;
} Filme;

void cadastrarFilme(Filme filmes[], int *total);
void listarFilmes(Filme filmes[], int total);
void buscarFilme(Filme filmes[], int total);
void mostrarTodos(Filme filmes[], int total);

int main() {

    Filme filmes[MAX];
    int total = 0;
    int opcao;

    while (1) {

        printf("\n=================================\n");
        printf("      SISTEMA DE FILMES\n");
        printf("=================================\n");
        printf("1 - Cadastro\n");
        printf("2 - Listagem\n");
        printf("3 - Busca por codigo\n");
        printf("4 - Mostrar todos cadastrados\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                cadastrarFilme(filmes, &total);
                break;

            case 2:
                listarFilmes(filmes, total);
                break;

            case 3:
                buscarFilme(filmes, total);
                break;

            case 4:
                mostrarTodos(filmes, total);
                break;

            case 0:
                printf("\nPrograma encerrado.\n");
                return 0;

            default:
                printf("\nOpcao invalida!\n");
        }
    }

    return 0;
}

void cadastrarFilme(Filme filmes[], int *total) {

    if (*total >= MAX) {
        printf("\nLimite maximo de cadastros atingido!\n");
        return;
    }

    int codigo;
    int repetido;

    do {

        repetido = 0;

        printf("\nCodigo: ");
        scanf("%d", &codigo);

        if (codigo < 0) {
            printf("Codigo nao pode ser negativo!\n");
            continue;
        }

        for (int i = 0; i < *total; i++) {

            if (filmes[i].codigo == codigo) {
                repetido = 1;
                printf("Ja existe um filme com esse codigo!\n");
                break;
            }
        }

    } while (codigo < 0 || repetido);

    filmes[*total].codigo = codigo;

    printf("Titulo: ");
    scanf(" %49[^\n]", filmes[*total].titulo);

    printf("Genero: ");
    scanf(" %29[^\n]", filmes[*total].genero);

    do {

        printf("Ano de lancamento: ");
        scanf("%d", &filmes[*total].ano);

        if (filmes[*total].ano < 0) {
            printf("Ano nao pode ser negativo!\n");
        }

    } while (filmes[*total].ano < 0);

    (*total)++;

    printf("\nFilme cadastrado com sucesso!\n");
}

void listarFilmes(Filme filmes[], int total) {

    if (total == 0) {
        printf("\nNenhum filme cadastrado.\n");
        return;
    }

    printf("\n===== LISTAGEM =====\n");

    for (int i = 0; i < total; i++) {

        printf("\nCodigo: %d", filmes[i].codigo);
        printf("\nTitulo: %s\n", filmes[i].titulo);
    }
}

void buscarFilme(Filme filmes[], int total) {

    if (total == 0) {
        printf("\nNenhum filme cadastrado.\n");
        return;
    }

    int codigo;
    int encontrado = 0;

    printf("\nDigite o codigo do filme: ");
    scanf("%d", &codigo);

    for (int i = 0; i < total; i++) {

        if (filmes[i].codigo == codigo) {

            printf("\n===== FILME ENCONTRADO =====\n");
            printf("Codigo: %d\n", filmes[i].codigo);
            printf("Titulo: %s\n", filmes[i].titulo);
            printf("Genero: %s\n", filmes[i].genero);
            printf("Ano: %d\n", filmes[i].ano);

            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("\nCodigo nao encontrado.\n");
    }
}

void mostrarTodos(Filme filmes[], int total) {

    if (total == 0) {
        printf("\nNenhum filme cadastrado.\n");
        return;
    }

    printf("\n===== TODOS OS FILMES =====\n");

    for (int i = 0; i < total; i++) {

        printf("\nFilme %d\n", i + 1);
        printf("Codigo: %d\n", filmes[i].codigo);
        printf("Titulo: %s\n", filmes[i].titulo);
        printf("Genero: %s\n", filmes[i].genero);
        printf("Ano: %d\n", filmes[i].ano);
    }
}