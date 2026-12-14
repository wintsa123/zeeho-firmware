// 功能：注册 ACL 数据包接收处理回调，把传入函数指针保存到 HCI 栈上下文的 +0x338 槽位。
// 名称：hci_register_acl_packet_handler
// 地址：0x56c80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_register_acl_packet_handler(undefined4 param_1)

{
  *(undefined4 *)(DAT_00159b68 + 0x338) = param_1;
  return;
}
