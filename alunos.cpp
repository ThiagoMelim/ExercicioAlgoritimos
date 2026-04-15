#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
// calcular média de 3 notas
float calcularMedia(float nota1, float nota2, float nota3){
    return (nota1 + nota2 + nota3) / 3;
}

int main(){
    // um struct onde armazena o nome e as 3 notas
    struct aluno{
        string nome;
        float nota1;
        float nota2;
        float nota3;
    };
    
    aluno alunos[5];

    int quantidade;
    float media, maiorMedia = 0;
    string melhorAluno;
    string situacao;

    cout << "Quantos alunos deseja cadastrar (1 a 5)? ";
    cin >> quantidade;

    while (quantidade < 1 || quantidade > 5) {
        cout << "Nao pode esse valor! Digite entre 1 e 5: ";
        cin >> quantidade;
}

    // Recebe os dados dos alunos
    for (int i = 0; i < quantidade; i++){
        cout<<"Escreva o nome: ";
        cin.ignore();
        getline(cin, alunos[i].nome);
        cout<<"Escreva a nota 1: ";
        cin>>alunos[i].nota1;
        cout<<"Escreva a nota 2: ";
        cin>>alunos[i].nota2;
        cout<<"Escreva a nota 3: ";
        cin>>alunos[i].nota3;


    }
    // saida alinhada a esquerda
cout << left;
// Organiza a saida em formato de tabela
cout << setw(12) << "ALUNO" << setw(6) << "N1" << setw(6) << "N2"  << setw(6) << "N3" << setw(8) << "MEDIA" << setw(10) << "SITUACAO" << endl;
    
    for (int i = 0; i < quantidade; i++){
        media = calcularMedia(alunos[i].nota1, alunos[i].nota2, alunos[i].nota3);

        if (media >= 7) {
            situacao = "Aprovado";
        }
        else {
            situacao = "Reprovado";
        }

        if (media > maiorMedia) {
            maiorMedia = media;
            melhorAluno = alunos[i].nome;
        }
    // precisão para 1 casa decimal
        cout << fixed << setprecision(1);
    cout << setw(12) << alunos[i].nome << setw(6) << alunos[i].nota1 << setw(6) << alunos[i].nota2 << setw(6) << alunos[i].nota3 << setw(8) << media << setw(10) << situacao << endl;
    }

    cout<<"O melhor aluno da sala foi: "<<melhorAluno<<" com media "<<maiorMedia<<endl;
    return 0;

}
