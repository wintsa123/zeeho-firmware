// 功能：功能未能确认；可见对 init_timer_key 的调用。
// 名称：odm_initialize_timer
// 地址：0xcd9bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_initialize_timer(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x18) = param_3;
  *(undefined4 *)(param_2 + 0x1c) = param_1;
  *(code **)(param_2 + 0xc) = timer_hdl;
  *(int *)(param_2 + 0x10) = param_2;
  init_timer_key(param_2,0,0,0,param_4);
  return;
}
