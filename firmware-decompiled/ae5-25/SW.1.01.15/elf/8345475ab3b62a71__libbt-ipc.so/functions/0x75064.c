// 功能：在 GATT 客户端空闲且状态为 3 时复位状态，重新触发 FUN_00072108 的 MTU 协商/请求流程。
// 名称：gatt_client_send_mtu_negotiation
// 地址：0x75064
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_send_mtu_negotiation(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00174d28;
  if (DAT_00174d38 == param_2) {
    DAT_00174d28 = iVar1;
    if (DAT_00174d48 == 3) {
      DAT_00174d48 = 0;
      DAT_00174d30 = param_1;
      FUN_00072108();
      return;
    }
  }
  else {
    DAT_00174d28 = iVar1;
    if ((DAT_00174d28 == 0) && (iVar2 = hci_connection_for_handle(param_2), iVar2 != 0)) {
      DAT_00174d48 = iVar1;
      DAT_00174d44 = 0;
      DAT_00174d38 = (ushort)param_2;
      DAT_00174d42 = 0x17;
      DAT_00174d28 = iVar1;
    }
  }
  return;
}
