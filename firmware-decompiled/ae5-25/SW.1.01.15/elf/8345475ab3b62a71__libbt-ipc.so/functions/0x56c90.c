// 功能：功能未能确认。
// 名称：hci_register_sco_packet_handler
// 地址：0x56c90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_register_sco_packet_handler(undefined4 param_1)

{
  *(undefined4 *)(DAT_00159b68 + 0x6b0) = param_1;
  return;
}
