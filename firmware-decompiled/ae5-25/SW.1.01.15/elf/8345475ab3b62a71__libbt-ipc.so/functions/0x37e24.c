// 功能：启动 BLE GATT 发现：蓝牙未上电（app_get_state(1)==0）时记录待启动标志并返回，否则发送 AT+SCAN=2,100,50,<param>。
// 名称：BleGattMgr_StartDiscovery
// 地址：0x37e24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleGattMgr_StartDiscovery(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  bw_debug("[IF]\t","%s: %d/%d/%d","BleGattMgr_StartDiscovery",100,0x32,param_1);
  iVar1 = app_get_state(1);
  if (iVar1 == 0) {
    bw_debug("[IF]\t","%s err pwr state","BleGattMgr_StartDiscovery");
    g_StopDiscovery = 0;
    g_StartDiscovery = 1;
    return 0;
  }
  uVar2 = send_at_cmd("%s=2,%d,%d,%d","AT+SCAN",100,0x32,param_1);
  return uVar2 >> 0x1f;
}
