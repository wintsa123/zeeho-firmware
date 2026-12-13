// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d273fa
// 地址：0x2d273fa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d273fa(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_SYSTEM: %s(%d) clken[1]=%x\n","psu_system_timer",0x2a5,
                   *(undefined4 *)(param_2 + 8));
  return 1;
}
