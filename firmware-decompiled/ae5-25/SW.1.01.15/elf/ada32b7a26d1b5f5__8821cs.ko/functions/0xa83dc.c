// 功能：将调用转交给 _rtw_memset。
// 名称：rtw_acs_reset
// 地址：0xa83dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(*(int *)(param_1 + 0x4558) + 0x60,0,0x2d8,0x4558,param_4);
  return;
}
