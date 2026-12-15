#include<iostream>
using namespace std;

char before(char x){
    char y;
    if(x == 'A'){
        y = 'Z';
    }
    else if(x >=66 && x <= 90){
        y = x - 1;
    }
    else{
        y = '0';
    }
    return y;
}

int main(){
	cout << before('A') << "\n";
	cout << before('B') << "\n";
	cout << before('P') << "\n";
	cout << before('T') << "\n";
	cout << before('Z') << "\n";
	cout << before('a') << "\n";
	cout << before('0') << "\n";
	cout << before('c') << "\n";
	return 0;
}
