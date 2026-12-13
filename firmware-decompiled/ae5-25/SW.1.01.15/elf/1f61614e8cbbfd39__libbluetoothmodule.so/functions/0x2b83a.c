// 功能：功能未能确认；可见函数指针操作。
// 名称：btPhoneDeactivateVoiceRecognition
// 地址：0x2b83a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneDeactivateVoiceRecognition(_BTAddr*) */

void BlueToothModule::btPhoneDeactivateVoiceRecognition(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a728)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
