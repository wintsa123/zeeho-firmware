// 功能：功能未能确认；可见函数指针操作。
// 名称：btDisConnectAllByAddr
// 地址：0x2b69c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectAllByAddr(_BTAddr*) */

void BlueToothModule::btDisConnectAllByAddr(_BTAddr *param_1)

{
  (*(code *)&LAB_000292b4)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
