// 功能：功能未能确认。
// 名称：FUN_ram_02d26828
// 地址：0x2d26828
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d26828(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) >> 10 & 1;
}
