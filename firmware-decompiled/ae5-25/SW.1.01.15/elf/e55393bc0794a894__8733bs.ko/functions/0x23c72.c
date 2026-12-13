// 功能：将调用转交给 rtw_get_ie。
// 名称：rtw_get_wpa2_ie
// 地址：0x23c72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_wpa2_ie(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_get_ie(param_1,0x30,param_2,param_3,param_4);
  return;
}
