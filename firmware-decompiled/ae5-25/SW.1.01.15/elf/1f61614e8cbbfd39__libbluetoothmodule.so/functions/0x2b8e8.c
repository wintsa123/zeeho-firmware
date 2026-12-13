// 功能：功能未能确认；蓝牙模块接口 btAudioGetAudioStatus 通过 LAB_0002ae04 间接转交，实际处理方法待核。
// 名称：btAudioGetAudioStatus
// 地址：0x2b8e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAudioStatus(_BTAddr*) */

void BlueToothModule::btAudioGetAudioStatus(_BTAddr *param_1)

{
  (*(code *)&LAB_0002ae04)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
