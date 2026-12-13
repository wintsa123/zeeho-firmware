// 功能：功能未能确认；可见函数指针操作。
// 名称：btAudioGetAvrcpPlayerAppSettingValue
// 地址：0x2b906
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue(_BTAddr*) */

void BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue(_BTAddr *param_1)

{
  (*(code *)&LAB_000299a8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
