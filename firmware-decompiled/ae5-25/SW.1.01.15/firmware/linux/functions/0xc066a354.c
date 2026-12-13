// 功能：功能未能确认；可见对 tcp_xmit_probe_skb 的调用。
// 名称：tcp_send_window_probe
// 地址：0xc066a354
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_window_probe(int param_1)

{
  if (*(char *)(param_1 + 0x12) == '\x01') {
    *(int *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x378) + -1;
    tcp_xmit_probe_skb(param_1,0,0x72);
    return;
  }
  return;
}
