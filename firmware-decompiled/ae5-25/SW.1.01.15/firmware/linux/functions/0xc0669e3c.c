// 功能：重传队列发送入口：调用 tcp_xmit_retransmit_queue_part_0 执行实际重传。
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
