// 功能：功能未能确认；蓝牙模块接口 btPhonegetScoSamplingRate 通过 LAB_0002ad64 间接转交，实际处理方法待核。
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
