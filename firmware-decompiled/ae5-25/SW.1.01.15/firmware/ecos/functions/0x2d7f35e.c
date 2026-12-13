// 功能：功能未能确认。
// 名称：FUN_ram_02d7f35e
// 地址：0x2d7f35e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d7f35e(void)

{
  bool bVar1;
  int unaff_gp;

  bVar1 = false;
  if (*(int *)(unaff_gp + -0x1a38) != 0) {
    bVar1 = *(int *)(*(int *)(unaff_gp + -0x1a38) + 0xd4) != 0;
  }
  return bVar1;
}
