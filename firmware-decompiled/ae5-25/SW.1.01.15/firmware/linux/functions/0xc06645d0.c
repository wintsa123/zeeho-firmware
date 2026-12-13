// 功能：功能未能确认；可见对 tcp_rearm_rto_part_0、tcp_enter_recovery 的调用。
// 名称：tcp_resume_early_retransmit
// 地址：0xc06645d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_resume_early_retransmit(int param_1)

{
  if (*(int *)(param_1 + 0x588) == 0) {
    if (*(int *)(param_1 + 0x438) == 0) {
      *(undefined1 *)(param_1 + 0x2d6) = 0;
    }
    else {
      tcp_rearm_rto_part_0();
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x405) << 0x1f) < 0) {
    tcp_enter_recovery(param_1,0);
    tcp_update_scoreboard(param_1,1);
    tcp_xmit_retransmit_queue(param_1);
    return;
  }
  return;
}
