// 功能：功能未能确认。
// 名称：FUN_ram_02e40052
// 地址：0x2e40052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40052(undefined1 *param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  uVar1 = *(undefined1 *)(unaff_gp + 0xefc);
  *param_1 = *(undefined1 *)(unaff_gp + 0xefb);
  param_1[1] = uVar1;
  return 0;
}
