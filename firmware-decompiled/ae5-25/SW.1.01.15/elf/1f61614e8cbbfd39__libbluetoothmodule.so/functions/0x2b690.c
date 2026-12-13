// 功能：功能未能确认；可见函数指针操作。
// 名称：btDisConnectProfileHfp
// 地址：0x2b690
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileHfp(_BTAddr*) */

void BlueToothModule::btDisConnectProfileHfp(_BTAddr *param_1)

{
  (*(code *)&LAB_00029fd8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
