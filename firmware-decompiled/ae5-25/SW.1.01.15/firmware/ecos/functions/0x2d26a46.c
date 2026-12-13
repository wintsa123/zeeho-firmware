// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d26a46
// 地址：0x2d26a46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26a46(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_PERIPHERAL: %s(%d) clken[0]=%x\n","psu_peripheral_spicombo",0x107,
                   *(undefined4 *)(param_2 + 4));
  return 1;
}
