// 功能：实现 rtw_ns_to_sptime：处理相关业务逻辑；读写参数对象字段。
// 名称：rtw_ns_to_sptime
// 地址：0x67950
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ns_to_sptime(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}
