// 功能：功能未能确认。
// 名称：FUN_ram_02d258c6
// 地址：0x2d258c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d258c6(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20460) + 0x54) >> 0xf & 1) == 0) {
    return 8;
  }
  return 0xc;
}
