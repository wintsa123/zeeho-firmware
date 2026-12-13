// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e364d4
// 地址：0x2e364d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e364d4(int param_1)

{
  int unaff_gp;

  FUN_ram_02e6869e("[Disp][%s:%d] Set display to Home UI : enable=%d \n","DRV_DISP_Set_HomeUIEnable"
                   ,0x5de,param_1);
  if (param_1 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] home_en = 0 is not support by now .\n",
                     "DRV_DISP_Set_HomeUIEnable",0x5e3);
  }
  else {
    FUN_ram_02e394f4(1,*(undefined4 *)(unaff_gp + 0x20384));
  }
  return 0;
}
