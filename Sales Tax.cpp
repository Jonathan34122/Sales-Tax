#include <iostream>

int main(){

  // MY VARS
  float stateTax = 0.04; // 0.04 = 4%
  float countyTax = 0.02; // 0.02 = 2%
  float itemPreTaxCost = 95.00; // $95.00
  float totalTax = stateTax + countyTax;
  float itemCostAfterTax = totalTax * itemPreTaxCost;

  /// DISPLAY RECIEPT TO OUTPUT
  std::cout << "~~~~~~~~~~~~Here's your reciept~~~~~~~~~~~~\n"
    << "Thank you for shopping with us!\n"
    << "item price: $" << itemPreTaxCost
    << std::endl
    << "State Tax: " << stateTax
    << std::endl
    << "County Tax: " << countyTax
    << std::endl
    << "Your total is: $" << itemCostAfterTax
    << std::endl << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~";


}