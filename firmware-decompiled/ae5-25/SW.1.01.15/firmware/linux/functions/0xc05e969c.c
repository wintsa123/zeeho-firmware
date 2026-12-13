// 功能：将调用转交给 mktime64。
// 名称：rtc_tm_to_time64
// 地址：0xc05e969c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_tm_to_time64(undefined4 *param_1)

{
  mktime64(param_1[5] + 0x76c,param_1[4] + 1,param_1[3],param_1[2],param_1[1],*param_1);
  return;
}
