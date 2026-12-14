// 功能：恢复被标记为 early retransmit 的发送：重新进入恢复、更新计分板并触发重传队列发送。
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
