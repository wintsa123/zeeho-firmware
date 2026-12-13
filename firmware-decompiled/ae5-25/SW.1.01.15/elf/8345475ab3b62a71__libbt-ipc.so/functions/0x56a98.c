// 功能：功能未能确认；可见对 hci_is_packet_buffer_reserved、hci_can_send_command_packet_now 的调用。
// 名称：lib_hci_get_transport_status
// 地址：0x56a98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint lib_hci_get_transport_status(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;

  uVar4 = 1;
  pcVar3 = *(code **)(*(int *)(DAT_00159b68 + 4) + 0x14);
  if ((pcVar3 != (code *)0x0) && (iVar1 = (*pcVar3)(2), uVar4 = 0, iVar1 != 0)) {
    uVar4 = 1;
  }
  iVar1 = hci_is_packet_buffer_reserved();
  if (iVar1 == 0) {
    uVar4 = uVar4 | 2;
  }
  iVar1 = hci_can_send_command_packet_now();
  if (iVar1 != 0) {
    uVar4 = uVar4 | 4;
  }
  iVar1 = hci_get_primary_connection();
  if (iVar1 == 0) {
    uVar4 = uVar4 | 0x28;
  }
  else {
    iVar2 = hci_can_send_prepared_acl_packet_now(*(undefined2 *)(iVar1 + 10));
    if (iVar2 != 0) {
      uVar4 = uVar4 | 8;
    }
    iVar1 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar1 + 10));
    if (iVar1 != 0) {
      uVar4 = uVar4 | 0x20;
    }
  }
  iVar1 = hci_can_send_prepared_sco_packet_now();
  if (iVar1 != 0) {
    uVar4 = uVar4 | 0x10;
  }
  iVar1 = hci_can_send_sco_packet_now();
  if (iVar1 != 0) {
    uVar4 = uVar4 | 0x40;
  }
  return uVar4;
}
