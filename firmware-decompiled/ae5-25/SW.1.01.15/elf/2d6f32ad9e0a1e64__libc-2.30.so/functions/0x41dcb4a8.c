// 功能：功能未能确认；可见循环处理逻辑。
// 名称：strcasecmp_l
// 地址：0x41dcb4a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strcasecmp_l(char *__s1,char *__s2,__locale_t __loc)

{
  int iVar1;
  byte *pbVar2;

  if (__s1 == __s2) {
    return 0;
  }
  pbVar2 = (byte *)(__s1 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    iVar1 = __loc->__ctype_tolower[*pbVar2] - __loc->__ctype_tolower[(byte)*__s2];
    if (iVar1 != 0) {
      return iVar1;
    }
    __s2 = __s2 + 1;
  } while (*pbVar2 != 0);
  return 0;
}
