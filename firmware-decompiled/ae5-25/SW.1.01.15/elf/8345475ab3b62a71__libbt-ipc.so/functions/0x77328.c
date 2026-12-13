// 功能：功能未能确认；可见对 l2cap_request_can_send_now_event 的调用。
// 名称：lib_hid_device_request_can_send_now_event
// 地址：0x77328
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hid_device_request_can_send_now_event(void)

{
  if ((short)DAT_00179bb8 == 0) {
    return;
  }
  DAT_00179bc0._7_1_ = 1;
  l2cap_request_can_send_now_event();
  return;
}
