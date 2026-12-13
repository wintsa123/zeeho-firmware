// 功能：将调用转交给 jiffies_to_msecs。
// 名称：_rtw_get_remaining_time_ms
// 地址：0x676ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_get_remaining_time_ms(int param_1)

{
  jiffies_to_msecs(param_1 - jiffies);
  return;
}
