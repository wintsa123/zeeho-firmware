// 功能：功能未能确认。
// 名称：FUN_ram_02d26d96
// 地址：0x2d26d96
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d26d96(void)

{
  int unaff_gp;

  return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) & 0x280) == 0x280;
}
