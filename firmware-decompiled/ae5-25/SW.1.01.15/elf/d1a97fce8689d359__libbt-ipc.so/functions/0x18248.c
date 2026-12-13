// 功能：功能未能确认。
// 名称：BleGattMgr_regGattCallback
// 地址：0x18248
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018272) */

void BleGattMgr_regGattCallback(undefined4 *param_1)

{
  gatt_callback = *param_1;
  return;
}
