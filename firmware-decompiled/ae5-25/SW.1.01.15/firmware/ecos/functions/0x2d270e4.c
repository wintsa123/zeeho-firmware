// 功能：功能未能确认。
// 名称：FUN_ram_02d270e4
// 地址：0x2d270e4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d270e4(void)

{
  int unaff_gp;

  return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 8) & 0x1e) == 0x1e;
}
