// 功能：在恢复状态下触发重传或新发送：根据当前 MSS 与拥塞窗口调用 __tcp_push_pending_frames 或 tcp_xmit_retransmit_queue。
// 名称：tcp_xmit_recovery.part.0
// 地址：0xc0661cec
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_xmit_recovery_part_0(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    uVar1 = tcp_current_mss();
    __tcp_push_pending_frames(param_1,uVar1,1);
    if (*(int *)(param_1 + 0x53c) - *(int *)(param_1 + 900) < 0) {
      return;
    }
    *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0x7f;
  }
  tcp_xmit_retransmit_queue(param_1);
  return;
}
