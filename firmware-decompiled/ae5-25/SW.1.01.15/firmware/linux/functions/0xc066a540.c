// 功能：功能未能确认。
// 名称：tcp_syn_ack_timeout
// 地址：0xc066a540
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_syn_ack_timeout(void)

{
  iRam000000c0 = iRam000000c0 + 1;
  return;
}
