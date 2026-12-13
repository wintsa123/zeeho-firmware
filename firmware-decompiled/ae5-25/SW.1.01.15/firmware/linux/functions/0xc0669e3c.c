// 功能：功能未能确认；可见对 tcp_xmit_retransmit_queue_part_0 的调用。
// 名称：tcp_xmit_retransmit_queue
// 地址：0xc0669e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_xmit_retransmit_queue(int param_1)

{
  if (*(int *)(param_1 + 0x438) == 0) {
    return;
  }
  tcp_xmit_retransmit_queue_part_0();
  return;
}
