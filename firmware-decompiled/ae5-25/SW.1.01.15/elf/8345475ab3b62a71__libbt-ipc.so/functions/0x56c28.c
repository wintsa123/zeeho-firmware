// 功能：功能未能确认；可见对 get_bt_nvm_database 的调用。
// 名称：hci_non_flushable_packet_boundary_flag_supported
// 地址：0x56c28
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint hci_non_flushable_packet_boundary_flag_supported(void)

{
  int iVar1;

  iVar1 = get_bt_nvm_database();
  if ((*(char *)(iVar1 + 0xca) == '\x01') &&
     ((((iVar1 = get_bt_nvm_database(), *(short *)(iVar1 + 200) == 0x20 ||
        (iVar1 = get_bt_nvm_database(), *(short *)(iVar1 + 200) == 0x40)) ||
       (iVar1 = get_bt_nvm_database(), (int)((uint)*(ushort *)(iVar1 + 200) << 0x17) < 0)) ||
      (iVar1 = get_bt_nvm_database(), *(short *)(iVar1 + 200) == 0x80)))) {
    return 0;
  }
  return (*(byte *)(DAT_00159b68 + 0x12) & 0x7f) >> 6;
}
