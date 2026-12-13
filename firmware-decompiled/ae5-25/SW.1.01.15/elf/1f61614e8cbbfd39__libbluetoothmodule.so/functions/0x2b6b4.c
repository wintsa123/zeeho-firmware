// 功能：功能未能确认；可见函数指针操作。
// 名称：btDisConnectProfileHid
// 地址：0x2b6b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileHid(_BTAddr*) */

void BlueToothModule::btDisConnectProfileHid(_BTAddr *param_1)

{
  (*(code *)&LAB_00029c14)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
