// 功能：读取并返回 param_1 偏移 0x14e4 处的字段。
// 名称：rtw_get_rx_chk_limit
// 地址：0x38702
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_rx_chk_limit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14e4);
}
