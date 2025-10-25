#include <iostream>
using namespace std;


/*1
int mora(int n){
    if(n == 0){
        return 0;
    }
    else{
        return mora(n - 1);
    }
}

int main(){
    cout << mora(5);
}
*/

/*2
int escpow(int n){
    if(n == 1){
        return 1;
    }
    else{
        return n * escpow(n - 1);
    }
}

int main(){
    cout << escpow(3);
}
*/

/*3
int upstairs(int n){
    if(n == 0){
        return n;
    }
    else{
        return (n*n*n) + upstairs(n - 1);
    }
}

int main(){
    cout << upstairs(3);
}
*/

/*4
int magic(int b, int n){
    if(n == 0){
        return 1;
    }
    else{
        return b * magic(b,n-1);
    }
}

int main(){
    cout << magic(2,3);
}
*/

/*5
int fibyay(int n){
    if(n==1){
        return 1;
    }
    if(n==0){
        return 0;
    }
    else{
        return fibyay(n - 1) + fibyay(n - 2);
    }
}

int main(){
    cout << fibyay(4);
}
*/

/*6
int sla(int a, int b){
    if(b==0){
        return 0;
    }
    else{
        return (a + sla(a ,b - 1));
    }
}

int main(){
    cout << sla(2,3);
}
*/

/*7
int forest(int x, int n){
    if(n==x){
        return n;
    }
    else{
        return forest(x + 1,n);
    }
}

int main(){
    cout << forest(0,2);
}
*/


/*8
int something(int n){
    if(n==0){
        return n;
    }
    else{
        return something(n - 1);
    }
}

int main(){
    cout << something(3);
}
*/