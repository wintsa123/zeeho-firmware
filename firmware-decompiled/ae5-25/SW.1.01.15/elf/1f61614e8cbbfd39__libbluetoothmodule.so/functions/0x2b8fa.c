// 功能：功能未能确认；蓝牙模块接口 btAudioListPlayerSettingRepeatValidValues 通过 LAB_0002ae74 间接转交，实际处理方法待核。
// 名称：btAudioListPlayerSettingRepeatValidValues
// 地址：0x2b8fa
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioListPlayerSettingRepeatValidValues(_BTAddr*, unsigned int*) */

void BlueToothModule::btAudioListPlayerSettingRepeatValidValues(_BTAddr *param_1,uint *param_2)

{
  (*(code *)&LAB_0002ae74)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
