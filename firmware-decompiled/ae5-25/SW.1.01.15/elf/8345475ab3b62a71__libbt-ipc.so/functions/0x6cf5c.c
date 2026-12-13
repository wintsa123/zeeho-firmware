// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：rfcomm_accept_connection
// 地址：0x6cf5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_accept_connection(uint param_1)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)DAT_00162e58;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    if (*(ushort *)(piVar2 + 4) == param_1) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2[6] != 7) {
    return;
  }
  uVar1 = piVar2[7];
  if ((int)(uVar1 << 0x1e) < 0) {
    piVar2[7] = uVar1 | 0x41;
    l2cap_request_can_send_now_event(*(undefined2 *)(piVar2[3] + 0x10));
    uVar1 = piVar2[7];
  }
  else {
    uVar1 = uVar1 | 1;
    piVar2[7] = uVar1;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    piVar2[7] = uVar1 | 0x200;
    l2cap_request_can_send_now_event(*(undefined2 *)(piVar2[3] + 0x10));
    return;
  }
  return;
}
