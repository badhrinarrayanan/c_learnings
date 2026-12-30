#include "difference_of_squares.h"

unsigned int sum_of_squares(unsigned int number){
    return ((number*(number+1U)*(2U*number+1U))/6U);
}
unsigned int square_of_sum(unsigned int number){
    unsigned int n=((number*(number+1U)/2U));
    return n*n ;
}
unsigned int difference_of_squares(unsigned int number)
{
    return (square_of_sum(number))-(sum_of_squares(number));
}