class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char>seen;
        int count=0;
        for(char c: jewels){
            seen.insert(c);
        }
        for(char x: stones){
            if(seen.count(x)){
                count++;
                seen.insert(x);
            }
        }return count;
    }
};