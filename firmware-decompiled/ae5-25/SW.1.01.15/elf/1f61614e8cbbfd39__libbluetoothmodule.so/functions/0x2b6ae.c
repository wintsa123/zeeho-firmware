// 功能：功能未能确认；可见函数指针操作。
// 名称：btDisConnectProfileSpp
// 地址：0x2b6ae
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileSpp(_BTAddr*) */

void BlueToothModule::btDisConnectProfileSpp(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a274)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
