class Solution {
public:
    bool isAnagram(string s, string t) {

        std::unordered_map<char, int> mapS;
        std::unordered_map<char, int> mapT;

        if(s.length() != t.length()){
            return false;
        }
        for (const auto &c : s){
            mapS[c]++;
        }
        for (const auto &c : t){
            mapT[c]++;
        }
        return mapS == mapT;
    }
};
