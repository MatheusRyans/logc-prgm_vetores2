#include <iostream>

using namespace std;

int numeros[10] = {0};
int quantidade = 0;

void menu(){
    cout<<"Menu Principal"<<endl;
    cout<<"1 - Cadastrar elementos"<<endl;
    cout<<"2 - Exibir Numeros"<<endl;
    cout<<"3 - Maior Numero"<<endl;
    cout<<"4 - Menor Numero"<<endl;
    cout<<"5 - Media dos Numeros"<<endl;
    cout<<"6 - Numeros Pares"<<endl;
    cout<<"7 - Numeros Impares"<<endl;
    cout<<"8 - Soma Total dos numeros"<<endl;
    cout<<"9 - Sair"<<endl;
}

void add(){
    for(int i = 0; i < 10; i++){
        if(numeros[i] == 0){
            cout<<"Informe o valor"<<endl;
            cin>>numeros[i];
            quantidade++;
            break;
        }
    }
}

void addNew(int valor){
    for(int i = 0; i < 10; i++){
        if(numeros[i] == 0){
            numeros[i] = valor;
            quantidade++;
            break;
        }
    }
}

void exibir(){
    for(int i = 0; i < quantidade; i++){
        cout<<"Numeros: "<<numeros[i]<<endl;
    }
}

int maiorNumero(){
    int aux = 0;
    for(int i = 0; i < quantidade; i++){
        if(aux < numeros[i]){
            aux = numeros[i];
        }
    }
    return aux;
}

int menorNumero(){
    int aux = numeros[0];
    //int aux = maiorNumero();
    for(int i = 0; i < quantidade; i++){
        if(aux > numeros[i]){
            aux = numeros[i];
        }
    }
    return aux;
}

float exibirTotal(){
    float total = 0;
    for(int i = 0; i < quantidade; i++){
        total += numeros[i];
    }
    return total;
}

float exibirMedia(){
    float media = 0;
    media = exibirTotal() / quantidade;
    return media;
}

void numerosPares(){
    for(int i = 0; i < quantidade; i++){
        if(numeros[i] % 2 == 0){
            cout<<"Pares: "<<numeros[i]<<endl;
        }
    }
}
void numerosImpares(){
    for(int i = 0; i < quantidade; i++){
        if(numeros[i] % 2 != 0){
            cout<<"Impares: "<<numeros[i]<<endl;
        }
    }
}

int main(){
    int op = 0;
    do{
        menu();
        cout<<"Informe a opção desejada"<<endl;
        cin>>op;
       
        switch(op){
            case 1:
                add();
               
                /*
                int valor = 0;
                cout<<"Informe um valor"<<Endl;
                cin>>valor
                addNew(valor);
                */                
                break;
            case 2:
                exibir();
                break;
            case 3:
                cout<<"Maior: "<<maiorNumero()<<endl;
                break;
            case 4:
                cout<<"Menor: "<<menorNumero()<<endl;
                break;
            case 5:
                cout<<"Media: "<<exibirMedia()<<endl;
                break;
            case 6:
                numerosPares();
                break;
            case 7:
                numerosImpares();
                break;
            case 8:
                cout<<"Total: "<<exibirTotal()<<endl;
                break;
        }
       
    }while(op != 9);
   
}