// 功能：功能未能确认；可见对 hci_connection_for_bd_addr_and_type 的调用。
// 名称：lib_gap_retrieve_remote_ver_info
// 地址：0x5dcec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_retrieve_remote_ver_info(undefined4 param_1)

{
  int iVar1;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff);
  if (iVar1 != 0) {
    if (-1 < (int)(*(uint *)(iVar1 + 0x1c) << 0x17)) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x100;
      FUN_00058010();
      return;
    }
  }
  return;
}
