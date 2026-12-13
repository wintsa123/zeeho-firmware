// 功能：将 param_2 写入 param_1 偏移 0x148c 处的字段。
// 名称：rtw_set_rx_chk_limit
// 地址：0x384fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_rx_chk_limit(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x148c) = param_2;
  return;
}
