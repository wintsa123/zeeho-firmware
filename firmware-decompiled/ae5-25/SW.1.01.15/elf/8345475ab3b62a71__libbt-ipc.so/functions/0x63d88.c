// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：avrcp_request_can_send_now
// 地址：0x63d88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_request_can_send_now(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  l2cap_request_can_send_now_event(param_2);
  return;
}
