class Solution {
public:
    int addDigits(int num) {
        while(num>=10){
            int add=0;
        
         while(num>0){
            int ld=num%10;
            add=add+ld;
            num=num/10;
        }
        num=add;
    }
    return num;
    }
};