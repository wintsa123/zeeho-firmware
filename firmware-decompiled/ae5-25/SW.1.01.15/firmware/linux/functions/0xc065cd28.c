// 功能：功能未能确认；可见对 disableIRQinterrupts、tcp_set_state 的调用。
// 名称：tcp_done
// 地址：0xc065cd28
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_done(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x588);
  if ((*(char *)(param_1 + 0x12) == '\x02') || (*(char *)(param_1 + 0x12) == '\x03')) {
    disableIRQinterrupts();
    iRam0000001c = iRam0000001c + 1;
  }
  tcp_set_state(param_1,7);
  inet_csk_clear_xmit_timers(param_1);
  if (iVar1 != 0) {
    reqsk_fastopen_remove(param_1,iVar1,0);
  }
  *(undefined1 *)(param_1 + 0x17e) = 3;
  if (*(int *)(param_1 + 0x50) << 0x1f < 0) {
    inet_csk_destroy_sock(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc065cd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x1a4))(param_1);
  return;
}
