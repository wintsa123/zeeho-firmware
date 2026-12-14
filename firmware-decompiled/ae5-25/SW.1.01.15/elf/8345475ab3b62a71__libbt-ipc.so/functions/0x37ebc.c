// 功能：取消 BLE GATT 发现：蓝牙未上电时置待停止标志并返回，否则发送 AT+SCAN 停止扫描命令。
// 名称：BleGattMgr_CancelDiscovery
// 地址：0x37ebc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleGattMgr_CancelDiscovery(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BleGattMgr_CancelDiscovery",in_r3,in_r3);
  iVar1 = app_get_state(1);
  if (iVar1 == 0) {
    bw_debug("[IF]\t","%s err pwr state","BleGattMgr_CancelDiscovery");
    g_StartDiscovery = 0;
    g_StopDiscovery = 1;
    return 0;
  }
  uVar2 = send_at_cmd(&DAT_00095520,"AT+SCAN");
  return uVar2 >> 0x1f;
}
