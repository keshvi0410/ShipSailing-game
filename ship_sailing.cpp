#include <iostream>
#include <ctime>
using namespace std;

const int rows=10;
const int elements=10;
int maxships=10;
int matrix[rows][elements];

void clear(){
    for(int i=0;i<rows;i++){
        for(int j=0;j<elements;j++){
            matrix[i][j]=0;
        }
    }
}

void show(){
    for(int i=0;i<rows;i++){
        for(int j=0;j<elements;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}

int numberofships(){
    int c=0;
    for(int i=0;i<rows;i++){
        for(int j=0;j<elements;j++){
            if(matrix[i][j]==1){
                c++;
            }
        }
    }
    return c;
}

void setships(){
    int s=0;
    while(s<maxships){
        int x=rand()%rows;
        int y=rand()%elements;
        if(matrix[x][y] != 1){
            s++;
            matrix[x][y]=1;
        }
    }
}

bool attack(int x,int y){
    if(matrix[x][y]==1){
        matrix[x][y]=2;
        return true;
    }
    return false;
}


int main(){
    srand(time(NULL));
    clear();
    setships();
    int pos1,pos2;
    char prompt;
    while(1){
        cout<<"please input location: ";cin>>pos1>>pos2;
        if(attack(pos1,pos2)){
            cout<<"you got me!!!!"<<endl;
        }else{
            cout<<"no ship at this place: "<<endl;
        }
        cout<<"number of ships left: "<<numberofships()<<endl;
        cout<<" Do oyu want to surender (y/n)? :"; cin>>prompt;
        if(prompt=='y'){
            break;
        }
    }
    cout<<"Game over!"<<endl;
    show();

    system("pause");
    return 0;
}
