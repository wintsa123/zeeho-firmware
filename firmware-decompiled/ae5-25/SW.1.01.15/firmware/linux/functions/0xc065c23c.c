// 功能：清理已读接收队列并更新接收窗口：检查 coped 序号与 rcv_nxt 一致性，窗口增长时发送窗口更新 ACK。
// 名称：tcp_cleanup_rbuf
// 地址：0xc065c23c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_cleanup_rbuf(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 != (int *)0x0 && piVar2 != (int *)(param_1 + 0x7c)) {
    if (-1 < *(int *)(param_1 + 0x37c) - piVar2[7]) {
      warn_slowpath_fmt("net/ipv4/tcp.c",0x59a,"cleanup rbuf bug: copied %X seq %X rcvnxt %X\n",
                        *(int *)(param_1 + 0x37c),piVar2[7],*(undefined4 *)(param_1 + 0x378));
    }
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x2dc);
  if ((int)(uVar3 << 0x1f) < 0) {
    if ((*(char *)(param_1 + 0x2df) != '\0') ||
       ((uint)*(ushort *)(param_1 + 0x2ee) <
        (uint)(*(int *)(param_1 + 0x378) - *(int *)(param_1 + 0x380)))) goto LAB_c065c28c;
    if (param_2 < 1) {
      return;
    }
    if ((((int)(uVar3 << 0x1c) < 0) ||
        (((int)(uVar3 << 0x1d) < 0 && (*(char *)(param_1 + 0x2de) == '\0')))) &&
       (*(int *)(param_1 + 0x88) == 0)) goto LAB_c065c28c;
  }
  else if (param_2 < 1) {
    return;
  }
  if ((((int)((uint)*(byte *)(param_1 + 0x17e) << 0x1f) < 0) ||
      (uVar3 = (*(int *)(param_1 + 0x380) + *(int *)(param_1 + 0x4b8)) - *(int *)(param_1 + 0x378),
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f), *(uint *)(param_1 + 1000) < uVar3 << 1)) ||
     (uVar1 = __tcp_select_window(param_1), uVar1 == 0 || uVar1 < uVar3 * 2)) {
    return;
  }
LAB_c065c28c:
  tcp_send_ack(param_1);
  return;
}
