// 功能：功能未能确认。
// 名称：FUN_ram_02d27486
// 地址：0x2d27486
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d27486(void)

{
  int unaff_gp;

  if (((*(uint *)(*(int *)(unaff_gp + -0x20488) + 0x18) & 0xf) == 1) &&
     ((*(uint *)(*(int *)(unaff_gp + -0x20488) + 0x40) >> 5 & 1) == 0)) {
    return 0xc;
  }
  return 8;
}
