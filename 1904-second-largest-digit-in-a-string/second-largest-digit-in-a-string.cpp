class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int seclarge = -1;

        for(int i=0; i<s.size(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int digit = s[i] - '0';

                if(digit > largest){
                    seclarge = largest;
                    largest = digit;
                }
                else if(digit < largest && digit > seclarge){
                    seclarge = digit;
                }
            }
        }
        return seclarge;
    }
};