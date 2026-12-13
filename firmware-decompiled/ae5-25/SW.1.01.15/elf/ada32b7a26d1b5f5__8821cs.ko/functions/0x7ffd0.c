// 功能：将调用转交给 _rtw_memcpy。
// 名称：rtw_2g_rates_init
// 地址：0x7ffd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_2g_rates_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_1,&DAT_00180808,0x90,param_4,param_4);
  return;
}
