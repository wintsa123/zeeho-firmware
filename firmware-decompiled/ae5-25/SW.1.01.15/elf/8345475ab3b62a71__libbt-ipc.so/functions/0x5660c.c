// 功能：功能未能确认；可见对 hci_number_free_acl_slots_for_handle 的调用。
// 名称：hci_can_send_prepared_acl_packet_now
// 地址：0x5660c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_can_send_prepared_acl_packet_now(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)(DAT_00159b68 + 4) + 0x14);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(2), uVar2 = 0, iVar1 != 0)) {
    iVar1 = hci_number_free_acl_slots_for_handle(param_1);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
