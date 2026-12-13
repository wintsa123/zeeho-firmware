// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d260ee
// 地址：0x2d260ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d260ee(undefined4 param_1,int param_2)

{
  int unaff_gp;

  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[2]=%x\n","psu_display_tnr_q",0x151,
                   *(undefined4 *)(param_2 + 0xc));
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[5]=%x\n","psu_display_tnr_q",0x152,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0x18));
  return 1;
}
