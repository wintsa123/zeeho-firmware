// 功能：将调用转交给 _rtw_memcpy。
// 名称：rtw_2g_rates_init
// 地址：0x7e100
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_2g_rates_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_1,&DAT_00178bc0,0x90,param_4,param_4);
  return;
}
