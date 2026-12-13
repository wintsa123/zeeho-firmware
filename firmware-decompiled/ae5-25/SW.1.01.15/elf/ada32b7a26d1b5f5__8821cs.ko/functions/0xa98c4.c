// 功能：将调用转交给 rtw_hal_read_rfreg。
// 名称：halbtcoutsrc_GetRfReg
// 地址：0xa98c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_GetRfReg(int param_1)

{
  rtw_hal_read_rfreg(*(undefined4 *)(param_1 + 4));
  return;
}
