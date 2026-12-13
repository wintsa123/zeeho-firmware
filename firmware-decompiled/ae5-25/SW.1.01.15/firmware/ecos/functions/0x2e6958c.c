// 功能：功能未能确认；调用 FUN_ram_02e6d09e。
// 名称：FUN_ram_02e6958c
// 地址：0x2e6958c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6958c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e6d09e(*param_1);
  iVar1 = param_1[iVar1 + 1];
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x1c;
  }
  return iVar1;
}
