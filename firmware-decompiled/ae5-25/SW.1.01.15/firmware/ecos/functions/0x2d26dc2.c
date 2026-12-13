// 功能：功能未能确认。
// 名称：FUN_ram_02d26dc2
// 地址：0x2d26dc2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26dc2(void)

{
  int unaff_gp;

  if (((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) & 0x140) == 0x140) &&
     ((*(uint *)(*(int *)(unaff_gp + -0x20474) + 0x78) & 0x88) == 0x80)) {
    return 0xc;
  }
  return 8;
}
