// 功能：功能未能确认。
// 名称：FUN_ram_02d25ed4
// 地址：0x2d25ed4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25ed4(void)

{
  int unaff_gp;

  if (((*(uint *)(*(int *)(unaff_gp + -0x20458) + 8) & 0x100) == 0) ||
     ((*(uint *)(*(int *)(unaff_gp + -0x2045c) + 0x2c) >> 1 & 1) != 0)) {
    return 8;
  }
  return 0xc;
}
