// 功能：功能未能确认；可见对 hci_local_ssp_activated、hci_remote_ssp_supported 的调用。
// 名称：hci_ssp_supported_on_both_sides
// 地址：0x57994
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool hci_ssp_supported_on_both_sides(undefined4 param_1)

{
  int iVar1;

  iVar1 = hci_local_ssp_activated();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = hci_remote_ssp_supported(param_1);
  return iVar1 != 0;
}
