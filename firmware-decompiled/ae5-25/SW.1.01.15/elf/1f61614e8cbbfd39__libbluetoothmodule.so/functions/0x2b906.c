// 功能：功能未能确认；蓝牙模块接口 btAudioGetAvrcpPlayerAppSettingValue 通过 LAB_000299a8 间接转交，实际处理方法待核。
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
