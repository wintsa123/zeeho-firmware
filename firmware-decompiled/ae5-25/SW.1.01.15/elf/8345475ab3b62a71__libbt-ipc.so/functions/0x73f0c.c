// 功能：检查指定 LE 连接上的 GATT 客户端是否可用：连接已跟踪且无进行中操作时返回 true，否则尝试绑定该连接并初始化为默认 MTU 0x17。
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
