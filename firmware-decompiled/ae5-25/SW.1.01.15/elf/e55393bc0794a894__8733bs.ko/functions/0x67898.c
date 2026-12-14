// 功能：实现 rtw_ms_to_sptime：处理相关业务逻辑；读写参数对象字段。
// 名称：rtw_ms_to_sptime
// 地址：0x67898
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ms_to_sptime(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  *param_1 = (int)((ulonglong)param_3 * 1000000);
  param_1[1] = param_4 * 1000000 + (int)((ulonglong)param_3 * 1000000 >> 0x20);
  return;
}
