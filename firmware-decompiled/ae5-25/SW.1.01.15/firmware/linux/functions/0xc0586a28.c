// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：platform_match
// 地址：0xc0586a28
// 组件：Linux
// 反编译器：Ghidra 12.2

bool platform_match(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  char *__s2;
  char *__s1;

  if (*(char **)(param_1 + 0x144) == (char *)0x0) {
    __s2 = (char *)param_2[0x10];
    if (__s2 == (char *)0x0) {
      iVar2 = strcmp(*(char **)(param_1 + -0x10),(char *)*param_2);
      return iVar2 == 0;
    }
    bVar1 = false;
    if (*__s2 != '\0') {
      __s1 = *(char **)(param_1 + -0x10);
      do {
        iVar2 = strcmp(__s1,__s2);
        if (iVar2 == 0) {
          *(char **)(param_1 + 0x140) = __s2;
          return __s2 != (char *)0x0;
        }
        __s2 = __s2 + 0x18;
        bVar1 = false;
      } while (*__s2 != '\0');
    }
  }
  else {
    iVar2 = strcmp(*(char **)(param_1 + 0x144),(char *)*param_2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
