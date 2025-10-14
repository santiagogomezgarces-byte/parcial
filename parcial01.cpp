#include <iostream>
#include<string>
using namespace std;
/* 
SECCION A
1) B. int x=10;
2) B. 3 3.5
3) B. 011
4) D. comportamiento indefinido.
5) B. se ejecuta al menos una vez
6) C. cin>>a>>b;
7) A. 11
8) C. void f(ref int n)
9) A. terminar por completo un bucle.
10) A. (3 == 3) && !(2 > 5)
SECCION B
1) la respuesta es 11
2)  la respuesta es 0 1 2
3)  la respuesta es 5 impar
4)  la respuesta es un conteo regresivode 3 2 1
5) 
*/
//SECCION 3
//C1
int max3(int a, int b, int c);
//C2 
int sumaRango(int a, int b);
//C3
 //bool contieneDigito(int n, int d); 
 //C4
  int tablaMultiplicar(int n);


int main() {
    int num01,num02, num03;
    cout<<"escriba los numeros a, b ,c"<<endl;
    cin>>num01>>num02>>num03;
    int comparar = max3(num01,num02,num03);
    cout<<"el numero mayor es"<<comparar<<endl;
    int inicio,fin;
    cout<<"dame los numeros a y b (b tiene que ser mayor a a)"<<endl;
    cin>>inicio>>fin;
    int acumular= sumaRango(inicio,fin);
    cout<<"la suma de todos los numeros del rango es"<<acumular<<endl;
    //C3
    //C4
    int num;
    cout<<"por favor dame un numero para multiplicar"<<endl;
    cin>>num;
    int r = tablaMultiplicar(num);
    cout<<r;
    return 0;
}

int max3(int a,int b, int c){
    if(a>b &&a>c){
        return a;
    }else if(b>a&&b>c){
        return b;
    }else if(c>a&&c>b){
        return c;
    }
}
int sumaRango(int a, int b){
    int suma=0;
    for(int a;a<=b;a++){
        suma+=a;
    } return suma;
}
int tablaMultiplicar(int n) {
    int indice;
    for(int i=0; i<=10; i++){
        cout<<i<<"x"<<n<<"="<<i*n<<endl;
    }
}