// 功能：功能未能确认。
// 名称：FUN_ram_02d25b86
// 地址：0x2d25b86
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25b86(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 4) >> 10 & 1;
}
