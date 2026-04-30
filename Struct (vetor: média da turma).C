#include <stdio.h>

#define QTD 30

struct Aluno {
    float nota1;
    float nota2;
    float media;
};

void lerNotas(struct Aluno alunos[]) {
    int i;

    for (i = 0; i < QTD; i++) {
        printf("Aluno %d\n", i + 1);

        printf("Digite a primeira nota: ");
        scanf("%f", &alunos[i].nota1);

        printf("Digite a segunda nota: ");
        scanf("%f", &alunos[i].nota2);

        printf("\n");
    }
}

void calcularMediaAlunos(struct Aluno alunos[]) {
    int i;

    for (i = 0; i < QTD; i++) {
        alunos[i].media = (alunos[i].nota1 * 2 + alunos[i].nota2 * 3) / 5;
    }
}

float calcularMediaTurma(struct Aluno alunos[]) {
    int i;
    float soma = 0;

    for (i = 0; i < QTD; i++) {
        soma = soma + alunos[i].media;
    }

    return soma / QTD;
}

void imprimirAlunosAcimaDaMedia(struct Aluno alunos[], float mediaTurma) {
    int i;

    printf("\nAlunos acima da media da turma:\n");

    for (i = 0; i < QTD; i++) {
        if (alunos[i].media > mediaTurma) {
            printf("\nAluno %d\n", i + 1);
            printf("Nota 1: %.2f\n", alunos[i].nota1);
            printf("Nota 2: %.2f\n", alunos[i].nota2);
            printf("Media do aluno: %.2f\n", alunos[i].media);
        }
    }
}

int main() {
    struct Aluno alunos[QTD];
    float mediaTurma;

    lerNotas(alunos);

    calcularMediaAlunos(alunos);

    mediaTurma = calcularMediaTurma(alunos);

    printf("\nMedia da turma: %.2f\n", mediaTurma);

    imprimirAlunosAcimaDaMedia(alunos, mediaTurma);

    return 0;
}