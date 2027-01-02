class Solution {
public:
    int secondHighest(string s) {

        int Big = -1;
        int sec_Big = -1;

        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                int digit = s[i] - '0';

                if(digit > Big){
                    sec_Big = Big;
                    Big = digit;
                }
                else if(digit < Big && digit > sec_Big){
                    sec_Big = digit;
                }
            }
        }

        return sec_Big;
    }
};