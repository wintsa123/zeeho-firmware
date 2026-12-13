// 功能：功能未能确认；可见对 hci_connection_for_handle、lib_gatt_client_send_request 的调用。
// 名称：gatt_client_request_can_write_without_response_event
// 地址：0x750a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 gatt_client_request_can_write_without_response_event(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = DAT_00174d28;
  uVar3 = (uint)DAT_00174d38;
  if (param_2 != DAT_00174d38) {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(param_2), iVar2 == 0)) {
      return 0x57;
    }
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
    uVar3 = param_2;
  }
  if (DAT_00174d34 == 0) {
    DAT_00174d28 = iVar1;
    DAT_00174d34 = param_1;
    lib_gatt_client_send_request(uVar3);
    return 0;
  }
  DAT_00174d28 = iVar1;
  return 0x6c;
}
