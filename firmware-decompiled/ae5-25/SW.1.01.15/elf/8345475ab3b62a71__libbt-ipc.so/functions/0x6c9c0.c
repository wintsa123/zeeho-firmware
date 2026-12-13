// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：rfcomm_request_can_send_now_event
// 地址：0x6c9c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_request_can_send_now_event(uint param_1)

{
  int *piVar1;

  piVar1 = DAT_00162e58;
  if (DAT_00162e58 == (int *)0x0) {
    return;
  }
  do {
    if (*(ushort *)(piVar1 + 4) == param_1) {
      *(undefined1 *)((int)piVar1 + 0x2d) = 1;
      l2cap_request_can_send_now_event(*(undefined2 *)(piVar1[3] + 0x10));
      return;
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
