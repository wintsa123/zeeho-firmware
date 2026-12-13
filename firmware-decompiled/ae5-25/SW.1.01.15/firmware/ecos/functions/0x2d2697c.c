// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d2697c
// 地址：0x2d2697c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2697c(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_PERIPHERAL: %s(%d) clken[7]=%x\n","psu_peripheral_uart3",0x85,
                   *(undefined4 *)(param_2 + 0x20));
  return 1;
}
