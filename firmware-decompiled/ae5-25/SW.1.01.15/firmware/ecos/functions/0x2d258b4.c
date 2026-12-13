// 功能：功能未能确认。
// 名称：FUN_ram_02d258b4
// 地址：0x2d258b4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d258b4(void)

{
  int unaff_gp;

  return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) >> 3 & 1;
}
