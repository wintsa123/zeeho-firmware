// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：hci_disconnect_security_block
// 地址：0x57280
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_disconnect_security_block(void)

{
  int iVar1;

  iVar1 = hci_connection_for_handle();
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x5c) = *(ushort *)(iVar1 + 0x5c) | 8;
  }
  return;
}
