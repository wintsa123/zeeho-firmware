// 功能：发送立即 ACK：连接处于 CLOSE 时直接返回，否则以当前 snd_nxt 调用内部 __tcp_send_ack 构造并发出纯 ACK 段。
// 名称：tcp_send_ack
// 地址：0xc066a344
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_ack(int param_1)

{
  if (*(char *)(param_1 + 0x12) == '\a') {
    return;
  }
  __tcp_send_ack_part_0(param_1,*(undefined4 *)(param_1 + 0x378));
  return;
}
