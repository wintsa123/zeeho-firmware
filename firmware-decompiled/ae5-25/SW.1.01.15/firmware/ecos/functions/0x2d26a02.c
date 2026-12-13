// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d26a02
// 地址：0x2d26a02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26a02(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_PERIPHERAL: %s(%d) clken[2]=%x\n","psu_peripheral_i2c",0xca,
                   *(undefined4 *)(param_2 + 0xc));
  return 1;
}
