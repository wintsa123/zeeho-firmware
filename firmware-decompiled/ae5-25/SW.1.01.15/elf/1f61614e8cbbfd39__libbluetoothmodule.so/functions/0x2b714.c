// 功能：功能未能确认；可见函数指针操作。
// 名称：btGetPbapConnectionState
// 地址：0x2b714
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetPbapConnectionState(_BTAddr*) */

void BlueToothModule::btGetPbapConnectionState(_BTAddr *param_1)

{
  (*(code *)&LAB_000299d0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
