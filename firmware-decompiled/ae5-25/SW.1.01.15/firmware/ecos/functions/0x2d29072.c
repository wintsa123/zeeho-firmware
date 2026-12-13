// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d29072
// 地址：0x2d29072
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29072(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2acc) == 1) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Invaild operation undering enable AutoHideUI\n",
                     "DRV_REVCTRL_ReadyToCtrlUI",0x766);
    return 0xffffffff;
  }
  if (*(int *)(unaff_gp + -0x2aac) == 1) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Flag is already set\n","DRV_REVCTRL_ReadyToCtrlUI",
                     0x76b);
  }
  else {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b08),0xffffffff);
    *(undefined4 *)(unaff_gp + -0x2aac) = 1;
    if (*(int *)(unaff_gp + -0x2ab0) == 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b10),0xffffffff);
      *(undefined4 *)(unaff_gp + -0x2acc) = 0;
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b10));
    }
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
  }
  return 0;
}
