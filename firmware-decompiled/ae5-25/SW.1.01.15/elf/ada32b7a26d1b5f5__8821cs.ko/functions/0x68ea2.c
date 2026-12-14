// 功能：实现 rtw_sptime_pass_us：处理相关业务逻辑；调用 rtw_sptime_get、rtw_sptime_to_us。
// 名称：rtw_sptime_pass_us
// 地址：0x68ea2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_pass_us(uint param_1,int param_2)

{
  uint local_18;
  int local_14;

  rtw_sptime_get(&local_18);
  rtw_sptime_to_us(local_18 - param_1,(local_14 - param_2) - (uint)(local_18 < param_1));
  return;
}
