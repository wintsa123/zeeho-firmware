// 功能：将 param_2 写入 param_1 偏移 0x14e4 处的字段。
// 名称：rtw_set_rx_chk_limit
// 地址：0x3870a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_rx_chk_limit(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14e4) = param_2;
  return;
}
