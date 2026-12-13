// 功能：功能未能确认。
// 名称：FUN_ram_02d25dc6
// 地址：0x2d25dc6
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d25dc6(void)

{
  int unaff_gp;

  return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) & 0x480) == 0x480;
}
