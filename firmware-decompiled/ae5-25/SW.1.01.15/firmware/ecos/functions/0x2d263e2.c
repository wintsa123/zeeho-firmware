// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d263e2
// 地址：0x2d263e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d263e2(undefined4 param_1,int param_2)

{
  int unaff_gp;

  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[5]=%x\n","psu_display_venc_vdacif",0x403,
                   *(undefined4 *)(param_2 + 0x18));
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[6]=%x\n","psu_display_venc_vdacif",0x404,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0x1c));
  return 1;
}
