// 功能：功能未能确认；可见对 l2cap_can_send_packet_now 的调用。
// 名称：lib_hid_device_report_can_send
// 地址：0x77314
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hid_device_report_can_send(void)

{
  if ((short)DAT_00179bb8 == 0) {
    return;
  }
  l2cap_can_send_packet_now();
  return;
}
