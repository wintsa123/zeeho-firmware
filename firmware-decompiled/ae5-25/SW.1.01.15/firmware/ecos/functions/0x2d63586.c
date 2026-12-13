// 功能：功能未能确认。
// 名称：FUN_ram_02d63586
// 地址：0x2d63586
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63586(int param_1,int *param_2)

{
  int iVar1;
  int unaff_gp;

  if (((param_1 == 0) || (1 < param_1)) ||
     (iVar1 = *(int *)(unaff_gp + -0x2568 + param_1 * 4), iVar1 == 0)) {
    return 0xffffffff;
  }
  *param_2 = iVar1;
  return 0;
}
