// 功能：功能未能确认；可见对 hci_connection_for_handle、libMessageSendLater 的调用。
// 名称：gatt_client_reliable_write_long_value_of_characteristic
// 地址：0x74ab8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
gatt_client_reliable_write_long_value_of_characteristic
          (undefined4 param_1,uint param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = DAT_00174d28;
  uVar3 = param_4;
  uVar4 = param_4;
  if (DAT_00174d38 != param_2) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(param_2), iVar2 == 0)) {
      return 0x57;
    }
    uVar3 = 0x17;
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  libMessageSendLater(0x71d81,0,30000,uVar3,uVar4);
  if (DAT_00174d28 == 0) {
    DAT_00174d6e = (undefined2)param_4;
    DAT_00174d6c = 0;
    DAT_00174d70 = param_5;
    DAT_00174d28 = 0x1b;
    DAT_00174d30 = param_1;
    DAT_00174d6a = param_3;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
