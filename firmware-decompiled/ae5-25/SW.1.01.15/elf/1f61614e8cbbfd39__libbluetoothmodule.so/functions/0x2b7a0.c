// 功能：功能未能确认；可见函数指针操作。
// 名称：btGetDeviceUuid
// 地址：0x2b7a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetDeviceUuid(_BTAddr*, _BtSrvUuid*) */

void BlueToothModule::btGetDeviceUuid(_BTAddr *param_1,_BtSrvUuid *param_2)

{
  (*(code *)&LAB_00029940)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
