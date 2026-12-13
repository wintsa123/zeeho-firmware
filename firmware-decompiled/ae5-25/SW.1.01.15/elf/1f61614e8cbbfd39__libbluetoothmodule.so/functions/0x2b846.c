// 功能：功能未能确认；可见函数指针操作。
// 名称：btPhoneToggleHandsfree
// 地址：0x2b846
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneToggleHandsfree(_BTAddr*) */

void BlueToothModule::btPhoneToggleHandsfree(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a5a8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
