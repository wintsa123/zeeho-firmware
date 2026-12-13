// 功能：功能未能确认；蓝牙模块接口 btPhoneActivateVoiceRecognition 通过 LAB_0002a178 间接转交，实际处理方法待核。
// 名称：btPhoneActivateVoiceRecognition
// 地址：0x2b834
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneActivateVoiceRecognition(_BTAddr*) */

void BlueToothModule::btPhoneActivateVoiceRecognition(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a178)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
