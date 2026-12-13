// 功能：将调用转交给 rtw_hal_rcr_check。
// 名称：rtl8821c_rx_ba_ssn_appended
// 地址：0xaf972
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_rx_ba_ssn_appended
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_rcr_check(param_1,0x8000000,param_3,param_4,param_4);
  return;
}
