// 功能：功能未能确认。
// 名称：FUN_ram_02d25d54
// 地址：0x2d25d54
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d25d54(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x14) & 0x12) == 0x12) {
    return *(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) >> 5 & 1;
  }
  return 0;
}
