// 功能：功能未能确认；可见对 hci_is_packet_buffer_reserved、hci_can_send_prepared_acl_packet_now 的调用。
// 名称：hci_can_send_acl_packet_now
// 地址：0x5680c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_can_send_acl_packet_now(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = hci_is_packet_buffer_reserved();
  if (iVar2 == 0) {
    uVar1 = hci_can_send_prepared_acl_packet_now(param_1);
    return uVar1;
  }
  return 0;
}
