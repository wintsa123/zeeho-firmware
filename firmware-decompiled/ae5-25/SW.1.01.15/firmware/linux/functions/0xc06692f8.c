// 功能：功能未能确认；可见对 tcp_write_xmit、sk_reset_timer 的调用。
// 名称：__tcp_push_pending_frames
// 地址：0xc06692f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tcp_push_pending_frames(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x12) == '\a') {
    return;
  }
  iVar1 = tcp_write_xmit();
  if (((iVar1 == 0) || (*(int *)(param_1 + 0x438) != 0)) || (*(char *)(param_1 + 0x2d6) != '\0')) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x2c0);
  if (uVar2 < 0x14) {
    uVar2 = 0x14;
  }
  *(undefined1 *)(param_1 + 0x2d6) = 3;
  if (uVar2 < 0x2ee1) {
    iVar1 = uVar2 - 30000;
  }
  else {
    iVar1 = -18000;
  }
  *(int *)(param_1 + 0x28c) = iVar1;
  sk_reset_timer(param_1,param_1 + 0x290);
  return;
}
