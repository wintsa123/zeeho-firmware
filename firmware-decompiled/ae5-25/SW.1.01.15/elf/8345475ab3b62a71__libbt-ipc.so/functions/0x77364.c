// 功能：通过 HID 控制通道发送报文：在控制通道句柄有效时调用 l2cap_send，并按待发送标志请求 can-send-now 事件。
// 名称：lib_hid_device_send_control_message
// 地址：0x77364
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 lib_hid_device_send_control_message(void)

{
  undefined1 uVar1;

  uVar1 = 0x53;
  if (DAT_00179bb0._6_2_ != 0) {
    uVar1 = l2cap_send();
    if (DAT_00179bc0._7_1_ != '\0') {
      l2cap_request_can_send_now_event(DAT_00179bb0._6_2_);
      return uVar1;
    }
  }
  return uVar1;
}
