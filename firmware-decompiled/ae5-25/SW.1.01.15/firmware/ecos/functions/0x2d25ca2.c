// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d25ca2
// 地址：0x2d25ca2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25ca2(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_BUS : %s(%d) clken[4]=%x\n","psu_bus_register",0xd6,
                   *(undefined4 *)(param_2 + 0x14));
  return 1;
}
