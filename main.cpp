#include<iostream>
using namespace std;


void Echanger(int &a,int &b){
    int temp  = a;
            a = b;
            b = temp;       
}

int Partition(int tab[], int gauche, int droite){
    int milieu = gauche + (droite - gauche) / 2;
    Echanger(tab[milieu], tab[droite]);    

    int pivot = tab[droite];
    int i = gauche - 1;

    for(int j = gauche; j < droite; j++){
        if(tab[j] <= pivot){
            i++;
            Echanger(tab[i], tab[j]);
        }
    }

    Echanger(tab[i + 1], tab[droite]);
    
    return i + 1;   
}


void QuickSort(int tab[], int gauche, int droite){

    if(gauche >= droite){
        return ;
    }

    int pivotIndex = Partition(tab, gauche, droite);
    QuickSort(tab, gauche, pivotIndex - 1);
    QuickSort(tab, pivotIndex + 1, droite);  

}


int main(){

    int tab[] = {5,3,8,4,2,7,1,10,6,9};
    int taille = sizeof(tab)/sizeof(tab[0]);

    QuickSort(tab, 0, taille-1);

    cout << "Tableau trie : ";
    for(int i=0; i<taille; i++){
        cout << tab[i] << " ";
    }
    cout << endl;

    return 0;
}



