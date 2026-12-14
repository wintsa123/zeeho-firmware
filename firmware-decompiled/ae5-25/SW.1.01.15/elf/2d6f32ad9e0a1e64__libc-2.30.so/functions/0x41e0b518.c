// 功能：实现 wctype_l：处理相关业务逻辑；调用 strlen、bcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：wctype_l
// 地址：0x41e0b518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wctype_t wctype_l(char *__property,__locale_t __locale)

{
  size_t __n;
  size_t sVar1;
  int iVar2;
  char *__s;
  int iVar3;
  __locale_data *p_Var4;

  __n = strlen(__property);
  p_Var4 = __locale->__locales[0];
  iVar3 = 0;
  __s = *(char **)(p_Var4 + 0x4c);
  while ((sVar1 = strlen(__s), __n != sVar1 || (iVar2 = bcmp(__property,__s,__n), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    __s = __s + sVar1 + 1;
    if (*__s == '\0') {
      return 0;
    }
  }
  return *(wctype_t *)(p_Var4 + (iVar3 + *(int *)(p_Var4 + 0x68)) * 4 + 0x24);
}
