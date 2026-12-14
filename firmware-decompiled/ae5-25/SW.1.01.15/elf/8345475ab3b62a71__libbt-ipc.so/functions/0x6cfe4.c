// 功能：为指定 RFCOMM 信道增加对端信用（credit），并触发发送机会以便回送信用帧。
// 名称：rfcomm_grant_credits
// 地址：0x6cfe4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_grant_credits(uint param_1,char param_2)

{
  int *piVar1;

  piVar1 = DAT_00162e58;
  if (DAT_00162e58 != (int *)0x0) {
    while (*(ushort *)(piVar1 + 4) != param_1) {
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
