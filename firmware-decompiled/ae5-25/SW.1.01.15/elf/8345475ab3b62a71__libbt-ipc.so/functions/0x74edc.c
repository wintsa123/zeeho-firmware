// 功能：发起 ATT Execute Write(0x18) 请求：设置回调并置状态 0x1d，由 GATT 状态机提交或取消挂起的长写队列。
// 名称：gatt_client_execute_write
// 地址：0x74edc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
gatt_client_execute_write(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = DAT_00174d28;
  uVar3 = (uint)DAT_00174d38;
  if (uVar3 != param_2) {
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
  libMessageSendLater(0x71d81,0,30000,uVar3,param_4);
  if (DAT_00174d28 == 0) {
    DAT_00174d28 = 0x1d;
    DAT_00174d30 = param_1;
    FUN_00072108();
    return 0;
  }
  return 0x6c;
}
