// 功能：功能未能确认。
// 名称：hci_register_acl_packet_handler
// 地址：0x56c80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_register_acl_packet_handler(undefined4 param_1)

{
  *(undefined4 *)(DAT_00159b68 + 0x338) = param_1;
  return;
}
