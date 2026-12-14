// 功能：实现 strncasecmp_l：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：strncasecmp_l
// 地址：0x41dcb4d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strncasecmp_l(char *__s1,char *__s2,size_t __n,__locale_t __loc)

{
  int iVar1;
  byte *pbVar3;
  byte *pbVar2;
  byte *pbVar4;

  if (__n == 0 || __s1 == __s2) {
    return 0;
  }
  pbVar4 = (byte *)(__s1 + -1);
  pbVar3 = (byte *)__s2;
  while( true ) {
    pbVar2 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
    iVar1 = __loc->__ctype_tolower[*pbVar4] - __loc->__ctype_tolower[*pbVar3];
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*pbVar4 == 0) break;
    pbVar3 = pbVar2;
    if (__s2 + (__n - (int)pbVar2) == (char *)0x0) {
      return 0;
    }
  }
  return 0;
}
