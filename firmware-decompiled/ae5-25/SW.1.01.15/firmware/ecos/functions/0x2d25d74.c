// 功能：功能未能确认。
// 名称：FUN_ram_02d25d74
// 地址：0x2d25d74
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25d74(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) & 0x24) == 0x24) {
    return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 6 & 1;
  }
  return 0;
}
