// 功能：功能未能确认。
// 名称：FUN_ram_02d25e14
// 地址：0x2d25e14
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25e14(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) >> 0xd & 1;
}
