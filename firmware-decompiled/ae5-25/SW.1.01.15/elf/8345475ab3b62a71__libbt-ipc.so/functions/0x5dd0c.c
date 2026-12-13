// 功能：功能未能确认；可见对 hci_connection_for_bd_addr_and_type、linked_list_iterator_init 的调用。
// 名称：lib_gap_retrieve_remote_rssi
// 地址：0x5dd0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_retrieve_remote_rssi(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [12];

  if (param_1 != 0) {
    iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff);
    if (((iVar1 == 0) && (iVar1 = hci_connection_for_bd_addr_and_type(param_1,0), iVar1 == 0)) &&
       (iVar1 = hci_connection_for_bd_addr_and_type(param_1,1), iVar1 == 0)) {
      return;
    }
    if ((int)(*(uint *)(iVar1 + 0x1c) << 0x18) < 0) {
      return;
    }
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x80;
    FUN_00058010();
    return;
  }
  linked_list_iterator_init(auStack_14,DAT_00159b68 + 0x7c);
  while (iVar1 = linked_list_iterator_has_next(auStack_14), iVar1 != 0) {
    while ((iVar1 = linked_list_iterator_next(auStack_14), *(int *)(iVar1 + 0xc) == 0xff &&
           (*(int *)(iVar1 + 0x10) == 7))) {
      if ((*(uint *)(iVar1 + 0x1c) & 0x80) == 0) {
        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x80;
      }
      iVar1 = linked_list_iterator_has_next(auStack_14);
      if (iVar1 == 0) goto LAB_0005dd6e;
    }
  }
LAB_0005dd6e:
  FUN_00058010();
  return;
}
