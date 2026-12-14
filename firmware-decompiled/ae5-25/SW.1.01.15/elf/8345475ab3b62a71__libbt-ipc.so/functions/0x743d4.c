// 功能：发现指定特征的特征描述符：若特征的结束句柄大于声明句柄，则从声明句柄+1 到结束句柄发起发现并置状态 9；范围为空时立即上报完成。
// 名称：gatt_client_discover_characteristic_descriptors
// 地址：0x743d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gatt_client_discover_characteristic_descriptors(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined2 local_20 [2];
  undefined1 local_1c;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 != param_2) {
    if ((DAT_00174d28 != 0) || (iVar3 = hci_connection_for_handle(param_2), iVar3 == 0)) {
      return 0x57;
    }
    DAT_00174d48 = iVar1;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_2;
    DAT_00174d42 = 0x17;
  }
  DAT_00174d28 = iVar1;
  libMessageSendLater(0x71d81,0,30000);
  if (DAT_00174d28 != 0) {
    return 0x6c;
  }
  if (*(short *)(param_3 + 4) != *(short *)(param_3 + 2)) {
    _DAT_00174d5e = *(short *)(param_3 + 2) + 1;
    DAT_00174d60 = *(undefined2 *)(param_3 + 4);
    DAT_00174d28 = 9;
    DAT_00174d30 = (code *)param_1;
    FUN_00072108();
    return 0;
  }
  local_20[0] = 0x3a0;
  little_endian_store_16(local_20,2,DAT_00174d38);
  pcVar2 = DAT_00174d30;
  local_1c = 0;
  if (DAT_00174d2c != (code *)0x0) {
    (*DAT_00174d2c)((undefined1)local_20[0],0,local_20,5);
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(4,0,local_20,5);
  }
  return 0;
}
