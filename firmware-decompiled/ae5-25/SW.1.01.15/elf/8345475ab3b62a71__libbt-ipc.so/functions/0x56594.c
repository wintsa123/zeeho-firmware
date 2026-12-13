// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：hci_number_outgoing_packets
// 地址：0x56594
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 hci_number_outgoing_packets(void)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = hci_connection_for_handle();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined1 *)(iVar2 + 0x14);
  }
  return uVar1;
}
