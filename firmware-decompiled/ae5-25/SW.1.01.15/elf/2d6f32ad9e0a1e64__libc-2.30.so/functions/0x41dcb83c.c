// 功能：功能未能确认；可见对 strcspn 的调用。
// 名称：strsep
// 地址：0x41dcb83c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strsep(char **__stringp,char *__delim)

{
  size_t sVar1;
  char *__s;

  __s = *__stringp;
  if (__s != (char *)0x0) {
    sVar1 = strcspn(__s,__delim);
    if (__s[sVar1] == '\0') {
      *__stringp = (char *)0x0;
      return __s;
    }
    __s[sVar1] = '\0';
    *__stringp = __s + sVar1 + 1;
  }
  return __s;
}
