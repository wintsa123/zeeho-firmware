// 功能：占用 HCI 包缓冲标志，阻止其他发送路径占用。
// 名称：hci_reserve_packet_buffer
// 地址：0x56940
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_reserve_packet_buffer(void)

{
  *(undefined1 *)(DAT_00159b68 + 0x329) = 1;
  return;
}
