// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d2633a
// 地址：0x2d2633a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2633a(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[5]=%x\n","psu_display_mipidsi",0x33c,
                   *(undefined4 *)(param_2 + 0x18));
  return 1;
}
