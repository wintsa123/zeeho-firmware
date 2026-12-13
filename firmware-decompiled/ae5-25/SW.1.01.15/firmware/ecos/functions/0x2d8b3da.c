// 功能：功能未能确认。
// 名称：FUN_ram_02d8b3da
// 地址：0x2d8b3da
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8b3da(void)

{
  bool bVar1;
  int unaff_gp;

  bVar1 = false;
  if (*(int *)(unaff_gp + -0x1e014) != 0) {
    bVar1 = 5 < *(byte *)(unaff_gp + -0x1e339);
  }
  return bVar1;
}
