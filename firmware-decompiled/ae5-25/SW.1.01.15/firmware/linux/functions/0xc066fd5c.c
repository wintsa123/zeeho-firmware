// 功能：功能未能确认；可见对 tcp_fastopen_add_skb_part_0 的调用。
// 名称：tcp_fastopen_add_skb
// 地址：0xc066fd5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fastopen_add_skb(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x1c) == *(int *)(param_1 + 0x378)) {
    return;
  }
  tcp_fastopen_add_skb_part_0();
  return;
}
