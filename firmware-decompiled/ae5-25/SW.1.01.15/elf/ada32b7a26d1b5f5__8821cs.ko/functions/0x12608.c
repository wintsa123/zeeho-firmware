// 功能：将调用转交给 rtw_hal_set_hwreg。
// 名称：rtw_dm_in_lps_hdl
// 地址：0x12608
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dm_in_lps_hdl(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_set_hwreg(param_1,0x46,0,param_4,param_4);
  return;
}
