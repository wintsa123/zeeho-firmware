// 功能：功能未能确认；可见对 hci_connection_for_bd_addr_and_type 的调用。
// 名称：lib_gap_switch_role
// 地址：0x596e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_switch_role(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff);
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x20) & 1) != param_2)) {
    *(byte *)(iVar1 + 0x20) = *(byte *)(iVar1 + 0x20) & 0xfd | (byte)((param_2 & 1) << 1);
    if (-1 < (int)(*(uint *)(iVar1 + 0x1c) << 0x1e)) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 2;
      FUN_00058010();
      return;
    }
  }
  return;
}
