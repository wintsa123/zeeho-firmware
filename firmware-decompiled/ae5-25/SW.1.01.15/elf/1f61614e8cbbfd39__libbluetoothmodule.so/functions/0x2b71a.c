// 功能：功能未能确认；可见函数指针操作。
// 名称：btGetSppConnectionState
// 地址：0x2b71a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetSppConnectionState(_BTAddr*) */

void BlueToothModule::btGetSppConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a4a4)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
