class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(string str : words){
            ans += str;
            if(ans == s){
                return true;
            }
        }
        return false;
    }
};