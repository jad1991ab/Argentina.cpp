#include <iostream>
#include <cmath>
#include <string>


using namespace std;

int main() {

/*Input Format 
Two integer values, 
the first one is the price in Pesos and the second one is the price in Dollars.*/

int peso_price;
cin >> peso_price;

int dollar_price;
cin >> dollar_price;

/*The exchange rate is 2 cents for every Peso.
#peso = 2 cents
#dollar = 100 cents*/

int peso_cents;
peso_cents = peso_price*2;

int dollar_cents;
dollar_cents = dollar_price*100;


/*Output Format 
A string that says which currency you should make the purchase in ('Dollars' or 'Pesos').*/

if (dollar_cents < peso_cents)
{
    cout << "Dollars" << endl;
}
    
    
else
{
    cout << "Pesos" << endl;
}  
    

    return 0;
}