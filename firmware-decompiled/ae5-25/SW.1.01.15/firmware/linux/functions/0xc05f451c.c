// 功能：功能未能确认；可见对 print_hw 的调用。
// 名称：hwcfg_get
// 地址：0xc05f451c
// 组件：Linux
// 反编译器：Ghidra 12.2

int hwcfg_get(int param_1)

{
  int iVar1;

  iVar1 = print_hw(param_1);
  return iVar1 - param_1;
}
