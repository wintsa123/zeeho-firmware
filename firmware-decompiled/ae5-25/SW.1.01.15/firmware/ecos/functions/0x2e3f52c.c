// 功能：功能未能确认。
// 名称：FUN_ram_02e3f52c
// 地址：0x2e3f52c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3f52c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(byte *)(unaff_gp + 0xa34) + 0x28;
  *(undefined2 *)(unaff_gp + 0x20134 + iVar1 * 4) = param_1;
  *(undefined2 *)(unaff_gp + 0x20134 + iVar1 * 4 + 2) = param_2;
  return 0;
}
