// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：hci_authentication_active_for_handle
// 地址：0x564a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_authentication_active_for_handle(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = hci_connection_for_handle();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 100) & 0x6000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
