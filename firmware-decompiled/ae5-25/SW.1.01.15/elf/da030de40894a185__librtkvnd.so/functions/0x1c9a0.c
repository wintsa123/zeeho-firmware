// 功能：将 param_2 写入 param_1 偏移 0x28 处的字段。
// 名称：skb_set_pkt_type
// 地址：0x1c9a0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void skb_set_pkt_type(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x28) = param_2;
  return;
}
