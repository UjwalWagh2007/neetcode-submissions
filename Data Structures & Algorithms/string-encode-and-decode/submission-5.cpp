class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
            for(auto& str : strs){
            result += to_string(str.length()) + '#' + str;
         }
         return result;
    }

    vector<string> decode(string s) {
        int i = 0;
        vector<string> res;
        while(i<s.length()){
            int j = i;
            while(s[j] != '#'){
                j++;
            }
            int length = stoi(s.substr(i,j-i));
            string word = s.substr(j+1,length);
            i = j + 1 + length;
            res.push_back(word);
        }
        return res;
    }
};
