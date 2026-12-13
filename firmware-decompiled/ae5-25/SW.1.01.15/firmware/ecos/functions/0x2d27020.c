// 功能：功能未能确认。
// 名称：FUN_ram_02d27020
// 地址：0x2d27020
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d27020(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 4) >> 5 & 1;
}
