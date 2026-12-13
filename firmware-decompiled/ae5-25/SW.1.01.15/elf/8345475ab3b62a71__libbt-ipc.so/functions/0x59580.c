// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：lib_gap_update_connection_parameters
// 地址：0x59580
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_gap_update_connection_parameters
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5)

{
  int iVar1;

  iVar1 = hci_connection_for_handle();
  if (iVar1 == 0) {
    return 2;
  }
  *(ulonglong *)(iVar1 + 0x32e) = CONCAT26(param_5,CONCAT24(param_4,CONCAT22(param_3,param_2)));
  *(undefined4 *)(iVar1 + 0x328) = 3;
  FUN_00058010();
  return 0;
}
