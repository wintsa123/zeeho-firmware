// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：hci_remote_ssp_supported
// 地址：0x57980
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint hci_remote_ssp_supported(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = hci_connection_for_handle();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (*(ushort *)(iVar1 + 0x5c) & 7) >> 2;
  }
  return uVar2;
}
