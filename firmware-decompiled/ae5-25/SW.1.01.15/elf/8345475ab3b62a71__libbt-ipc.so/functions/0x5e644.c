// 功能：返回当前 HCI 出站包缓冲指针，供 L2CAP 发送路径直接填充。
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
