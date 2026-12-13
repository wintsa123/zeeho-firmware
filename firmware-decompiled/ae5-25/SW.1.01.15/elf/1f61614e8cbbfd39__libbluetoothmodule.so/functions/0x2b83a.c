// 功能：功能未能确认；蓝牙模块接口 btPhoneDeactivateVoiceRecognition 通过 LAB_0002a728 间接转交，实际处理方法待核。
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
