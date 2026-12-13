// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// 名称：CRYPTO_strdup
// 地址：0x1be630
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * CRYPTO_strdup(char *str,char *file,int line)

{
  size_t sVar1;
  char *__dest;

  sVar1 = strlen(str);
  __dest = CRYPTO_malloc(sVar1 + 1,file,line);
  if (__dest != (char *)0x0) {
    strcpy(__dest,str);
  }
  return __dest;
}
