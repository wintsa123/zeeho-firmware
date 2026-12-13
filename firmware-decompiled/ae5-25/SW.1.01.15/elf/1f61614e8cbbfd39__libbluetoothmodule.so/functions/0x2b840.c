// 功能：功能未能确认；可见函数指针操作。
// 名称：btPhonegetScoSamplingRate
// 地址：0x2b840
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonegetScoSamplingRate(_BTAddr*, void*) */

void BlueToothModule::btPhonegetScoSamplingRate(_BTAddr *param_1,void *param_2)

{
  (*(code *)&LAB_0002ad64)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
