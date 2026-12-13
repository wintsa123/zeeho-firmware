// 功能：功能未能确认；可见对 hci_is_packet_buffer_reserved、hci_can_send_prepared_acl_packet_now 的调用。
// 名称：l2cap_send_prepared_connectionless
// 地址：0x5fcfc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int l2cap_send_prepared_connectionless(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = hci_is_packet_buffer_reserved();
  if ((iVar1 == 0) || (iVar1 = hci_can_send_prepared_acl_packet_now(param_1), iVar1 == 0)) {
    iVar1 = 0x59;
  }
  else {
    uVar2 = hci_get_outgoing_packet_buffer();
    little_endian_store_16(uVar2,0,param_1);
    little_endian_store_16(uVar2,2,param_3 + 4U & 0xffff);
    little_endian_store_16(uVar2,4,param_3);
    little_endian_store_16(uVar2,6,param_2);
    iVar3 = hci_send_acl_packet(param_3 + 8);
    iVar1 = 0;
    if (iVar3 != 0) {
      hci_release_packet_buffer();
      return iVar3;
    }
  }
  return iVar1;
}
