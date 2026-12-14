// 功能：标记指定连接进入安全阻断状态，在连接记录的标志字段 +0x5c 置位 bit3。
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
