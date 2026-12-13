// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02d25cf8
// 地址：0x2d25cf8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25cf8(undefined4 param_1,int param_2)

{
  FUN_ram_02e6869e("ERR PSU_DEBUG: %s(%d) clken[1]=%x\n","psu_debug_uart2axi",0x1f,
                   *(undefined4 *)(param_2 + 8));
  return 1;
}
