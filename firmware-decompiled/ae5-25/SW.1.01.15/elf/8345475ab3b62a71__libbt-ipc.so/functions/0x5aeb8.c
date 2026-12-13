// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：lib_gap_get_addr_by_handle
// 地址：0x5aeb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_get_addr_by_handle(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = hci_connection_for_handle();
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  if (iVar1 != 0) {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar1 + 8);
  }
  return;
}
