// 功能：功能未能确认。
// 名称：FUN_ram_02d63dca
// 地址：0x2d63dca
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d63dca(void)

{
  bool bVar1;
  int unaff_gp;

  bVar1 = false;
  if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4) == '\x03') {
    bVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0xc0) != 0;
  }
  return bVar1;
}
