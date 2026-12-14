class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sum =0;
        int digit=x;

        while(digit != 0){
            int rem = digit % 10;
            sum+= rem;
            digit=digit/10;
        }
        if( x % sum == 0){
            return sum ;
        }
        else{
            return -1;
        }
    }

};