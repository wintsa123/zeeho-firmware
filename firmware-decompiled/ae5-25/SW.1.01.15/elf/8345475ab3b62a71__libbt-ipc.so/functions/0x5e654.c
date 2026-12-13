// 功能：将调用转交给 hci_release_packet_buffer，不传入参数。
// 名称：l2cap_release_packet_buffer
// 地址：0x5e654
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_release_packet_buffer(void)

{
  hci_release_packet_buffer();
  return;
}
