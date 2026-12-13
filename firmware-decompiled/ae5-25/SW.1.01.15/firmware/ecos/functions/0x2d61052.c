// 功能：功能未能确认；调用 FUN_ram_02d73b5c。
// 名称：FUN_ram_02d61052
// 地址：0x2d61052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d61052(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e214) == 0) {
    return 0;
  }
  FUN_ram_02d73b5c();
  *(undefined4 *)(unaff_gp + -0x1e214) = 0;
  return 0;
}
