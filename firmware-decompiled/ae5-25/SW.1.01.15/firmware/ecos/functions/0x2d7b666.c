// 功能：功能未能确认。
// 名称：FUN_ram_02d7b666
// 地址：0x2d7b666
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b666(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e1f4) == 0) {
    return 0xfffffffd;
  }
  return *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1fc);
}
