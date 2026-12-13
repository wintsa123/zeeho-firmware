// 功能：功能未能确认；可见对 init_timer_key 的调用。
// 名称：rtw_init_timer
// 地址：0x68ae0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(code **)(param_1 + 0xc) = timer_hdl;
  *(int *)(param_1 + 0x10) = param_1;
  init_timer_key(param_1,0,0,0,param_4);
  return;
}
