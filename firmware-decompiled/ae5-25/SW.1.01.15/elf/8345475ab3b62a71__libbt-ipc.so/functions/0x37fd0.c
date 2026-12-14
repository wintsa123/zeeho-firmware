// 功能：获取 BLE GATT 连接状态：把 le_central 状态映射为 0/1/2 写入输出参数并记录地址日志。
// 名称：BleGattMgr_getConnectionState
// 地址：0x37fd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BleGattMgr_getConnectionState(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = le_central_get_state();
  if (uVar1 < 2) {
    *param_3 = 0;
  }
  else {
    if (uVar1 == 2) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *param_3 = uVar2;
  }
  uVar2 = bd_addr_to_str(param_2);
  bw_debug("[IF]\t","%s,%s,%d,%d","BleGattMgr_getConnectionState",uVar2,param_1,*param_3);
  return 0;
}
