// 功能：将调用转交给 rtw_hal_write_rfreg。
// 名称：halbtcoutsrc_SetRfReg
// 地址：0xa6dee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_SetRfReg(int param_1)

{
  rtw_hal_write_rfreg(*(undefined4 *)(param_1 + 4));
  return;
}
