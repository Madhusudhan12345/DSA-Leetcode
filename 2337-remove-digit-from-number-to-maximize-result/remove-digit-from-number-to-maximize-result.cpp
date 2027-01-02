class Solution {
public:
    string removeDigit(string number, char digit) {
       for(int i=0;i<number.length();i++) {
        if(number[i]==digit &&
        i+1<number.length() &&
        number[i+1]>digit) {
            number.erase(i,1);
            return number;
        }
       }
       int index=number.rfind(digit);
       number.erase(index,1);
       return number; 
    }
};