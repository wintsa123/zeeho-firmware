// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d262f6
// 地址：0x2d262f6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d262f6(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_DISPLAY: %s(%d) clken[1]=%x\n","psu_display_lvdstx",0x319,
                   *(undefined4 *)(param_2 + 8));
  return 1;
}
