// 功能：功能未能确认；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e。
// 名称：FUN_ram_02d2910e
// 地址：0x2d2910e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2910e(void)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b08),0xffffffff);
  if (*(int *)(unaff_gp + -0x2a84) == 0) {
    FUN_ram_02e6869e("[revctrl][%d] Feature disable.\n",0x79b);
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_gp + -0x2a7c) = 1;
  if ((*(int *)(unaff_gp + -0x2ab0) == 1) && (*(int *)(unaff_gp + -0x2af4) != 0)) {
    FUN_ram_02e393e4();
    FUN_ram_02e39630(2,0);
    FUN_ram_02d27cca();
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
  return 0;
}
