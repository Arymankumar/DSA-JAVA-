class Solution {
public:
    int compress(vector<char>& chars) {
        int i = 0;
        int ansIndex =0;
        int n = chars.size();
        while(i<n){
            int j =i+1;
            while(j<n && chars[i] == chars[j]){
                j++;
            }
            // ---we come here when we complete traveral or next char diff or new 
            // ----old character stores heere
            chars[ansIndex++] = chars[i];
            int count = j-i;
            if(count>1){
                string cnt = to_string(count);//---convert count into single string
                for(char ch: cnt){
                    chars[ansIndex++]=ch;
                }
                //moving to new and different line
            }
            i=j;
        }
        return ansIndex;
    }
};