// 功能：功能未能确认；可见对 strspn、strcspn 的调用。
// 名称：strtok_r
// 地址：0x41dcaca0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s_00;

  if (__s == (char *)0x0) {
    __s = *__save_ptr;
    cVar1 = *__s;
  }
  else {
    cVar1 = *__s;
  }
  if (cVar1 == '\0') {
    *__save_ptr = __s;
    return (char *)0x0;
  }
  sVar2 = strspn(__s,__delim);
  __s_00 = __s + sVar2;
  if (__s[sVar2] == '\0') {
    *__save_ptr = __s_00;
    return (char *)0x0;
  }
  sVar2 = strcspn(__s_00,__delim);
  pcVar3 = __s_00 + sVar2;
  if (__s_00[sVar2] != '\0') {
    pcVar3 = pcVar3 + 1;
    __s_00[sVar2] = '\0';
  }
  *__save_ptr = pcVar3;
  return __s_00;
}
