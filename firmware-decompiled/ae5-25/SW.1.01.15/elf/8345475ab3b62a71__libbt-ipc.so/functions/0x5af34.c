// 功能：功能未能确认；可见对 hci_connection_for_bd_addr_and_type 的调用。
// 名称：lib_gap_disconnect_by_address
// 地址：0x5af34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_disconnect_by_address
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = hci_connection_for_bd_addr_and_type(param_2,param_1);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 10)) {
    return;
  }
  if (*(int *)(iVar1 + 0x10) == 0) {
    FUN_000564d0(iVar1,2,0,param_4);
    return;
  }
  *(undefined4 *)(iVar1 + 0x10) = 8;
  FUN_00058010();
  return;
}
