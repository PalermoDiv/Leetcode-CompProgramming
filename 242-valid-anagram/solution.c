bool isAnagram(char* s, char* t) {
    if(strlen(s) != strlen(t)){
        return false;
    }
    int count[26] = {0};
    for(int position = 0; s[position] != '\0'; position++){
        count[s[position] - 'a']++;
        count[t[position] - 'a']--;
    }
    for(int i = 0; i < 26; i++){
        if(count[i] != 0){
            return false;
        } 
    }
    return true;
}
