// 功能：功能未能确认；可见对 hci_connection_for_handle、blueware_create_event 的调用。
// 名称：lib_gap_disconnect_by_handle
// 地址：0x5aed4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_disconnect_by_handle(undefined4 param_1)

{
  int iVar1;
  undefined1 local_18;
  undefined1 auStack_17 [7];

  iVar1 = hci_connection_for_handle();
  if (iVar1 == 0) {
    iVar1 = blueware_create_event(&local_18,HCI_EVENT_DISCONNECTION_COMPLETE_STRUCT,0,param_1,0);
    if (iVar1 != 0) {
      hci_emit_event(local_18,0,auStack_17,6);
    }
  }
  else if (*(int *)(iVar1 + 0x10) != 10) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_000564d0(iVar1,2);
      return;
    }
    *(undefined4 *)(iVar1 + 0x10) = 8;
    FUN_00058010();
  }
  return;
}
