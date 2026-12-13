// 功能：读取并返回 param_1 偏移 0x54 处的字段。
// 名称：rtw_os_pkt_len
// 地址：0x689ba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_pkt_len(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}
