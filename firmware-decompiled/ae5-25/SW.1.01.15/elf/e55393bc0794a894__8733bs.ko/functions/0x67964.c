// 功能：实现 rtw_sptime_pass_ms：处理相关业务逻辑；调用 rtw_sptime_get、rtw_sptime_to_ms。
// 名称：rtw_sptime_pass_ms
// 地址：0x67964
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_pass_ms(uint param_1,int param_2)

{
  uint local_18;
  int local_14;

  rtw_sptime_get(&local_18);
  rtw_sptime_to_ms(local_18 - param_1,(local_14 - param_2) - (uint)(local_18 < param_1));
  return;
}
