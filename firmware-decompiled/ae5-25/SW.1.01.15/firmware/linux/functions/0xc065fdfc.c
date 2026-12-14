// 功能：判断是否需要立即发送 ACK：根据接收窗口、延迟确认计数与数据量决定立即 tcp_send_ack 或安排延迟 ACK。
// 名称：__tcp_ack_snd_check
// 地址：0xc065fdfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tcp_ack_snd_check(int param_1,int param_2)

{
  uint uVar1;

  if ((uint)*(ushort *)(param_1 + 0x2ee) <
      (uint)(*(int *)(param_1 + 0x378) - *(int *)(param_1 + 0x380))) {
    uVar1 = __tcp_select_window();
    if (*(uint *)(param_1 + 0x4b8) <= uVar1) {
      tcp_send_ack(param_1);
      return;
    }
  }
  if ((*(int *)(param_1 + 0xc4) == 0) ||
     (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x38) == 0)) {
    if ((*(char *)(param_1 + 0x2dd) != '\0') && (*(char *)(param_1 + 0x2de) == '\0')) {
      tcp_send_ack(param_1);
      return;
    }
    if ((param_2 == 0) || (*(int *)(param_1 + 0x4dc) == 0)) {
      tcp_send_delayed_ack(param_1);
      return;
    }
  }
  tcp_send_ack(param_1);
  return;
}
