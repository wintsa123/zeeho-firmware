// 功能：功能未能确认。
// 名称：FUN_ram_02d26622
// 地址：0x2d26622
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d26622(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) & 0x80008000) == 0x8000) {
    return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x10) & 0xf000f) == 0xf;
  }
  return false;
}
