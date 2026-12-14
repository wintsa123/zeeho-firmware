// 功能：通过 HID 中断通道发送报告：已连接时调用 l2cap_send 发送报文并再次请求可发送事件，未连接返回 0x53。
// 名称：lib_hid_device_send_interrupt_message
// 地址：0x77340
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 lib_hid_device_send_interrupt_message(void)

{
  undefined1 uVar1;

  uVar1 = 0x53;
  if ((short)DAT_00179bb8 != 0) {
    uVar1 = l2cap_send();
    l2cap_request_can_send_now_event((short)DAT_00179bb8);
  }
  return uVar1;
}
