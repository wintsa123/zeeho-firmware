// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d26a8a
// 地址：0x2d26a8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26a8a(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_PERIPHERAL: %s(%d) clken[3]=%x\n","psu_peripheral_touch",0x144,
                   *(undefined4 *)(param_2 + 0x10));
  return 1;
}
