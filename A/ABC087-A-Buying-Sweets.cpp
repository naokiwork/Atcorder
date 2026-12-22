#include<stdio.h>
#include<stdlib.h>
#include<iostream>
using namespace std;

int main(){
    int x, a, b;
    cin >> x >> a >> b;
    int c = x - a;
    int ans = c;

    while(ans >= b){
        ans -= b;
    }
    cout << ans << endl;
}