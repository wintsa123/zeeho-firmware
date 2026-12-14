// 功能：实现 rtw_sptime_zero：处理相关业务逻辑；读写参数对象字段。
// 名称：rtw_sptime_zero
// 地址：0x68c98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_zero(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
