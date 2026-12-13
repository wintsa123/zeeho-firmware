// 功能：功能未能确认；可见对 hci_get_outgoing_packet_buffer 的调用。
// 名称：l2cap_get_outgoing_buffer
// 地址：0x5e644
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int l2cap_get_outgoing_buffer(void)

{
  int iVar1;

  iVar1 = hci_get_outgoing_packet_buffer();
  return iVar1 + 8;
}
