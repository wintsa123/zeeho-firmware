// 功能：功能未能确认；调用 FUN_ram_02d7b67c、FUN_ram_02d78022。
// 名称：FUN_ram_02d7bfd6
// 地址：0x2d7bfd6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bfd6(void)

{
  int unaff_gp;

  if (*(short *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40) == -1) {
    FUN_ram_02d7b67c(8);
  }
  else {
    FUN_ram_02d78022();
  }
  return 0;
}
