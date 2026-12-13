// 功能：功能未能确认。
// 名称：FUN_ram_02d26d7c
// 地址：0x2d26d7c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d26d7c(void)

{
  int unaff_gp;

  return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) & 0x140) == 0x140;
}
