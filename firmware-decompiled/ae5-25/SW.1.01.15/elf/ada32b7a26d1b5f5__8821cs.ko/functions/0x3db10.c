// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) 的值。
// 名称：rtw_get_on_oper_ch_time
// 地址：0x3db10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_on_oper_ch_time(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8);
}
