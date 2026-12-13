// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：gatt_client_gatt_client_ready
// 地址：0x73f0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* gatt_client_gatt_client_ready(unsigned short) */

bool gatt_client_gatt_client_ready(ushort param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 == param_1) {
    return DAT_00174d28 == 0;
  }
  if ((DAT_00174d28 == 0) && (iVar2 = hci_connection_for_handle(), iVar2 != 0)) {
    DAT_00174d28 = iVar1;
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = param_1;
    DAT_00174d42 = 0x17;
    return true;
  }
  return false;
}
