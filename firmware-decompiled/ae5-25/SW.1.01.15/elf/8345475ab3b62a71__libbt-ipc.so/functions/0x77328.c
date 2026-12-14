// 功能：请求 HID 报告通道在 L2CAP 可发送时产生回调：设置待发送标志并注册 can-send-now 事件。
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
