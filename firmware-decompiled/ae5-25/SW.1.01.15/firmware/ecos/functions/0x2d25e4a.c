// 功能：功能未能确认。
// 名称：FUN_ram_02d25e4a
// 地址：0x2d25e4a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25e4a(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 0xb & 1;
}
