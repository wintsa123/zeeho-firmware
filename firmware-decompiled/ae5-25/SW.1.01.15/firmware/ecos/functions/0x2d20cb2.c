// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02d2b4d2。
// 名称：FUN_ram_02d20cb2
// 地址：0x2d20cb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d20cb2(void)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (((*(int *)(unaff_gp + -0x6bb4) != 0) || (*(int *)(unaff_gp + -0x6bb0) != 0)) ||
     (*(int *)(unaff_gp + -0x6bac) != 0)) {
    FUN_ram_02d2b4d2(0);
    if ((*(int *)(unaff_gp + -0x6bac) != 0) || (*(int *)(unaff_gp + -0x6bb0) != 0)) {
      *(undefined4 *)(unaff_gp + -0x6bac) = 0;
      FUN_ram_02d2b4b2();
    }
    if (*(int *)(unaff_gp + -0x6bb0) != 0) {
      FUN_ram_02d2c606(0);
      FUN_ram_02d2c612(0);
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return;
}
