// 功能：读取并返回 param_1 偏移 0x21 处的字段。
// 名称：skb_get_pkt_flag
// 地址：0x1c998
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined1 skb_get_pkt_flag(int param_1)

{
  return *(undefined1 *)(param_1 + 0x21);
}
