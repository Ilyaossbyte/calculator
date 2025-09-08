#include <iostream>
using namespace std;
int main(){
int one, two;
char oper;
cout <<"первое число\n";
cin >> one;
cout <<"второе число\n";
cin >> two;
cout <<"выбирите операцию\n";
cin >> oper;

if(oper == '+'){ cout << "Результат: " << one + two;
}
else if(oper == '-'){ cout << "Результат: " << one - two;
}
else if(oper == '*'){ cout << "Результат: " << one * two;
}
else if(oper == '/'){
    cout << "Результат: " << one / two;
}

return 0;
}