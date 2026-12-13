// 功能：功能未能确认；可见比较两个字符串、计算字符串长度的操作。
// 名称：wctrans_l
// 地址：0x41e0b5b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wctrans_t wctrans_l(char *__property,__locale_t __locale)

{
  size_t sVar1;
  int iVar2;
  char *__s2;
  int iVar3;
  __locale_data *p_Var4;

  p_Var4 = __locale->__locales[0];
  __s2 = *(char **)(p_Var4 + 0x50);
  if (*__s2 != '\0') {
    iVar3 = 0;
    do {
      iVar2 = strcmp(__property,__s2);
      if (iVar2 == 0) {
        return *(wctrans_t *)(p_Var4 + (iVar3 + *(int *)(p_Var4 + 0x6c)) * 4 + 0x24);
      }
      sVar1 = strlen(__s2);
      iVar3 = iVar3 + 1;
      __s2 = __s2 + sVar1 + 1;
    } while (*__s2 != '\0');
  }
  return (wctrans_t)0x0;
}
