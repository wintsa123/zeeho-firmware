// 功能：释放 HCI 包缓冲占用标志。
// 名称：hci_release_packet_buffer
// 地址：0x56954
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_release_packet_buffer(void)

{
  *(undefined1 *)(DAT_00159b68 + 0x329) = 0;
  return;
}
