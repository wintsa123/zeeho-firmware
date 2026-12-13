// 功能：功能未能确认；可见对 rtw_sptime_get、rtw_sptime_to_us 的调用。
// 名称：rtw_sptime_pass_us
// 地址：0x67992
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_pass_us(uint param_1,int param_2)

{
  uint local_18;
  int local_14;

  rtw_sptime_get(&local_18);
  rtw_sptime_to_us(local_18 - param_1,(local_14 - param_2) - (uint)(local_18 < param_1));
  return;
}
