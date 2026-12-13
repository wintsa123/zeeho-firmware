// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// 名称：sqlite3_uri_parameter
// 地址：0x1b794
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * sqlite3_uri_parameter(char *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  char *__s1;

  if (param_2 != (char *)0x0 && param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    iVar3 = (sVar2 & 0x3fffffff) + 1;
    __s1 = param_1 + iVar3;
    cVar1 = param_1[iVar3];
    while (cVar1 != '\0') {
      iVar3 = strcmp(__s1,param_2);
      sVar2 = strlen(__s1);
      __s = __s1 + (sVar2 & 0x3fffffff) + 1;
      if (iVar3 == 0) {
        return __s;
      }
      sVar2 = strlen(__s);
      iVar3 = (sVar2 & 0x3fffffff) + 1;
      __s1 = __s + iVar3;
      cVar1 = __s[iVar3];
    }
  }
  return (char *)0x0;
}
