#include<iostream>
#include <sstream>
#include <string>
using namespace std;


bool validateCoord(int i, int j, char table[3][3]){ 
    if(i<0 || i>2 || j<0 || j>2){
        return false;
    }
    else if (table[i][j] == ' '){
        return true;
    }
    return false;
}
bool isTie(char tabla[3][3]){
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            if(tabla[i][j] == ' '){
                return false;
            }
        }
    }
    cout<<"Egalitate! ";
    return true;
}
bool primeDiagonala(int k, char tabla[3][3]){
    for(int i = 0; i<3; i++){
        if(k%2 == 0){
            if(tabla[i][i] == 'o' || tabla[i][i] == ' '){
                return false;
            }
        }
        else{
            if(tabla[i][i] == 'x' || tabla[i][i] == ' '){
                return false;
            } 
        }
    }
    return true;
}
bool secondaryDiagonala(int k, char tabla[3][3]){
    int j = 2;
    for(int i = 0; i<3; i++ ){
        if(k%2 == 0){
            if(tabla[i][j] == 'o' || tabla[i][j] == ' '){
                return false;
            }
        }else{
            if(tabla[i][j] == 'x' || tabla[i][j] == ' '){
                return false;
            }
        }
        j--;
    }
    return true;
}
bool row(int row, int k, char tabla[3][3]){
    for(int j = 0; j < 3; j++){
        if(k % 2 == 0){
            if(tabla[row][j] == 'o' || tabla[row][j] == ' '){
                return false;
            }
        }else{
            if(tabla[row][j] == 'x' || tabla[row][j] == ' '){
                return false;
            }
        }
    }
    return true;
}
bool rows(int k, char tabla[3][3]){
    for(int i = 0; i < 3; i++){
        if(!row(i, k, tabla)){
            continue;
        }else{return true;}
    }
    return false;
}

bool col(int col, int k, char tabla[3][3]){
    for(int i = 0; i < 3; i++){
        if(k % 2 == 0){
            if(tabla[i][col] == 'o' || tabla[i][col] == ' '){
                return false;
            }
        }else{
            if(tabla[i][col] == 'x' || tabla[i][col] == ' '){
                return false;
            }
        }
    }
    return true;
}
bool cols(int k, char tabla[3][3]){
    for(int j = 0; j < 3; j++){
        if(!col(j, k, tabla)){
            continue;
        }else{return true;}
    }
    return false;
}
bool isWinner(int k, char tabla[3][3]){
    if(rows(k, tabla) || cols (k, tabla) || primeDiagonala(k, tabla) || secondaryDiagonala(k, tabla) ){
        if(k%2==0){
            cout<<"Castigatorul este x! ";
        }
        else{
            cout<<"Castigatorul ete o! ";
        }
        return true;
    }
    return false;
}
void output(char tabla[3][3]){
for(int i = 0; i<3; i++){
    for(int j= 0; j<3; j++){
        if(tabla[i][j] == ' '){
            cout<<"_"<<" ";
        }
        else{
            cout<<tabla[i][j]<<" ";
        }
    }
    cout<<"\n";
}
}
int main(){
    char tabla[3][3];
    for(int i=0; i<3; i++){
        for(int j = 0; j<3; j++){
            tabla[i][j] = ' ';
        }
    }
    bool finished = false;
    int k = 0;
    while(!finished){
        if(k%2 ==0){
       cout<< "introduceti coorodnatele x: ";
        }
        else {
            cout<< "introduceti coordonatele o: ";
        }
        int i, j;
        cin>>i>>j;
        if(validateCoord(i, j , tabla)){
            if(k%2 ==0){
                tabla[i][j] = 'x';
            }
            else{
                tabla[i][j] = 'o';
            }
            k++;
        }else{
            cout<<"Coordonate invalide"<<"\n";
        }
        finished = isWinner(k-1, tabla);
        if(!finished){
            finished = isTie(tabla);
        }else{
            break;
            cout<<"Jocul s-a terminat!\n";
        }
        output(tabla);
    }

    return 0;
}

