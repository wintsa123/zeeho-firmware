// 功能：读取并返回 param_1 偏移 0xa8 处的字段。
// 名称：rtw_os_pkt_data
// 地址：0x689b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_pkt_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}
