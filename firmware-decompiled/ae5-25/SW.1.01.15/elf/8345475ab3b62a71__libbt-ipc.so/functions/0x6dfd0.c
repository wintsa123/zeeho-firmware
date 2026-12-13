// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：lib_serial_port_send_credits
// 地址：0x6dfd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_serial_port_send_credits(int param_1,char param_2)

{
  int *piVar1;

  if ((&DAT_00162e64)[param_1 * 7] != 3) {
    return;
  }
  piVar1 = DAT_00162e58;
  if (DAT_00162e58 != (int *)0x0) {
    while ((short)piVar1[4] != (&DAT_00162e70)[param_1 * 0xe]) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (*(char *)((int)piVar1 + 0x16) != '\0') {
      *(char *)(piVar1 + 5) = param_2 + (char)piVar1[5];
      l2cap_request_can_send_now_event(*(undefined2 *)(piVar1[3] + 0x10));
      return;
    }
  }
  return;
}
