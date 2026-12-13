// 功能：功能未能确认；可见对 hci_connection_for_handle、libMessageSendLater 的调用。
// 名称：gatt_client_discover_characteristics_for_handle_range_by_uuid128
// 地址：0x742fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gatt_client_discover_characteristics_for_handle_range_by_uuid128
          (undefined4 param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 *param_5
          )

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 != param_2) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(param_2), iVar2 == 0)) {
      return 0x57;
    }
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  libMessageSendLater(0x71d81,0,30000);
  if (DAT_00174d28 == 0) {
    DAT_00174d4c = 0;
    DAT_00174d80 = 1;
    DAT_00174d52 = param_5[1];
    DAT_00174d4e = *param_5;
    DAT_00174d56 = param_5[2];
    DAT_00174d5a = param_5[3];
    DAT_00174d28 = 7;
    DAT_00174d68 = 0;
    DAT_00174d30 = param_1;
    _DAT_00174d5e = param_3;
    DAT_00174d60 = param_4;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
