// 功能：将调用转交给 halrf_iqk_trigger。
// 名称：rtw_mp_trigger_iqk
// 地址：0x115514
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mp_trigger_iqk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  halrf_iqk_trigger(*(int *)(param_1 + 0x4558) + 0x4178,0,param_3,0x4558,param_4);
  return;
}
