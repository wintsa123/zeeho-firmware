// 功能：将调用转交给 ATOMIC_SET。
// 名称：rtw_acs_stop
// 地址：0xa88aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_stop(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ATOMIC_SET(*(int *)(param_1 + 0x4558) + 0x60,0,param_3,0x4558,param_4);
  return;
}
