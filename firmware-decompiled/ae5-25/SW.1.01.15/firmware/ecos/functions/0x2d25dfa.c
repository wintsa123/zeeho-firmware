// 功能：功能未能确认。
// 名称：FUN_ram_02d25dfa
// 地址：0x2d25dfa
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d25dfa(void)

{
  int unaff_gp;

  return (~*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) & 0x9000) == 0;
}
