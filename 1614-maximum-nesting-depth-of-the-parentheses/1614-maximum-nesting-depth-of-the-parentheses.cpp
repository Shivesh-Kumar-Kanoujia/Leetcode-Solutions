class Solution {
public:
    int maxDepth(string s) {
        int Openbracket=0;
        int result=0;
        for(char &ch:s){
            if(ch=='(')Openbracket++;
            else if(ch==')')Openbracket--;
            result=max(result,Openbracket);
        }
        return result;
    }
    // Approach -2 Stack based
    // int MaxDepth(string s){
    //     int result=0;
    //     stack<char> st;
    //     for(char &ch:s){
    //         if(ch=='(')st.push(ch);
    //         else if(ch==')') st.pop();
    //         result=max(result,(int)st.size());
    //     }
    //     return result()
    // }

};