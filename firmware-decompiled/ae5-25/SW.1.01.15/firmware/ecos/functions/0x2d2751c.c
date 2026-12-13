// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d2751c
// 地址：0x2d2751c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2751c(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_VIDEOIN: %s(%d) clken[0]=%x\n","psu_videoin_v656in_q",0x68,
                   *(undefined4 *)(param_2 + 4));
  return 1;
}
