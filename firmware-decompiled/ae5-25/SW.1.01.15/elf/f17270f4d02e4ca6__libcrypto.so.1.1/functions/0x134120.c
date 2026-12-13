// 功能：功能未能确认；可见对 OPENSSL_issetugid、getenv 的调用。
// 名称：RAND_file_name
// 地址：0x134120
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * RAND_file_name(char *file,size_t num)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;

  iVar1 = OPENSSL_issetugid();
  if (iVar1 == 0) {
    pcVar2 = getenv("RANDFILE");
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      pcVar2 = getenv("HOME");
      if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
         (sVar3 = strlen(pcVar2), sVar3 + 6 < num)) {
        memcpy(file,pcVar2,sVar3);
        builtin_strncpy(file + sVar3,"/.rnd",6);
        return file;
      }
    }
    else {
      sVar3 = strlen(pcVar2);
      if (sVar3 + 1 < num) {
        memcpy(file,pcVar2,sVar3 + 1);
        return file;
      }
    }
  }
  return (char *)0x0;
}
