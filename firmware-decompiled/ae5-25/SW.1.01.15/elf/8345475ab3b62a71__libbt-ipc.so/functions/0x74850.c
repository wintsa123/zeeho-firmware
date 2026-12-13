// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：lib_gatt_client_exchange_mtu
// 地址：0x74850
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* lib_gatt_client_exchange_mtu(unsigned short, unsigned short) */

undefined4 lib_gatt_client_exchange_mtu(ushort param_1,ushort param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 != param_1) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(), iVar2 == 0)) {
      return 2;
    }
    DAT_00174d42 = 0x17;
    DAT_00174d38 = param_1;
  }
  DAT_00174d48 = 0;
  DAT_00174d28 = iVar1;
  DAT_00174d44 = param_2;
  FUN_00072108();
  return 0x50;
}
