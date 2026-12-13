// 功能：功能未能确认。
// 名称：FUN_ram_02d26870
// 地址：0x2d26870
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26870(void)

{
  int unaff_gp;

  if (((*(uint *)(*(int *)(unaff_gp + -0x2048c) + 8) >> 5 & 1) == 0) ||
     ((*(uint *)(*(int *)(unaff_gp + -0x2048c) + 0x2c) >> 1 & 1) == 0)) {
    return 8;
  }
  return 0xc;
}
