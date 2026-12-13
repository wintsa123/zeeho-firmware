// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d261d8
// 地址：0x2d261d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d261d8(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[4]=%x\n","psu_display_tgen2_dmix2",0x218,
                   *(undefined4 *)(param_2 + 0x14));
  return 1;
}
