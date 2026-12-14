// 功能：检查 HID 报告通道当前是否可发送数据：未连接时不动作，否则查询 L2CAP 发送窗口。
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
