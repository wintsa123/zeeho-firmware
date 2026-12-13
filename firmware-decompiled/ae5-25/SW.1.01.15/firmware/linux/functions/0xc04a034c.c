// 功能：功能未能确认；可见对 lockref_get 的调用。
// 名称：d_find_any_alias
// 地址：0xc04a034c
// 组件：Linux
// 反编译器：Ghidra 12.2

int d_find_any_alias(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    iVar1 = *(int *)(param_1 + 0xa0) + -0x80;
    lockref_get(*(int *)(param_1 + 0xa0) + -0x2c);
  }
  return iVar1;
}
