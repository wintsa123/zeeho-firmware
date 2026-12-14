// 功能：重传 SYN-ACK 的回调入口：调用传输层实现（tcp_rtx_synack）重发 SYN-ACK 报文并返回结果。
// 名称：inet_rtx_syn_ack
// 地址：0xc065a658
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_rtx_syn_ack(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(param_2 + 0x94) + 0x10))();
  if (iVar1 == 0) {
    *(char *)(param_2 + 0x76) = *(char *)(param_2 + 0x76) + '\x01';
  }
  return;
}
