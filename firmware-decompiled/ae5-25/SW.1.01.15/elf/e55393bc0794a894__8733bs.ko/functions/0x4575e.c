// 功能：将调用转交给 rtw_ch2freq。
// 名称：rtw_ch2freq_by_band
// 地址：0x4575e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ch2freq_by_band(undefined4 param_1,undefined4 param_2)

{
  rtw_ch2freq(param_2);
  return;
}
