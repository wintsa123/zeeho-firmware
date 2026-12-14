// 功能：发送 TCP 窗口探测：仅在 ESTABLISHED 状态把 snd_wl1 回退一个序号，再调用 tcp_xmit_probe_skb 发出零窗口探测报文。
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
