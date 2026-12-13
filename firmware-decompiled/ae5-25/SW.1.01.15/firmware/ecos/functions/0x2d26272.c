// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d26272
// 地址：0x2d26272
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26272(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[4]=%x\n","psu_display_tcon",0x29f,
                   *(undefined4 *)(param_2 + 0x14));
  return 1;
}
