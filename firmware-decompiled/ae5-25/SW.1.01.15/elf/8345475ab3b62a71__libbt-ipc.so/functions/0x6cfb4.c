// 功能：拒绝指定信道的 RFCOMM 连接请求：设置拒绝标志并触发发送机会以发送 DMN。
// 名称：rfcomm_decline_connection
// 地址：0x6cfb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_decline_connection(uint param_1)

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
    if (piVar1[6] == 7) {
      piVar1[6] = 0xd;
      l2cap_request_can_send_now_event(*(undefined2 *)(piVar1[3] + 0x10));
      return;
    }
  }
  return;
}
