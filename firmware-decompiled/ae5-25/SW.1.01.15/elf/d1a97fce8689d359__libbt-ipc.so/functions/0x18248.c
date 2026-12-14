// 功能：实现 BleGattMgr_regGattCallback：处理相关业务逻辑；调用 block。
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
