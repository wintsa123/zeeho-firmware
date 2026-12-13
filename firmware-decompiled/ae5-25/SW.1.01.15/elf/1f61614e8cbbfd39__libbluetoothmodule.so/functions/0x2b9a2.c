// 功能：功能未能确认；蓝牙模块接口 btAudioGetNowPlayingInfo 通过 LAB_000296f0 间接转交，实际处理方法待核。
// 名称：btAudioGetNowPlayingInfo
// 地址：0x2b9a2
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetNowPlayingInfo(_BTAddr*, unsigned int, unsigned int) */

void BlueToothModule::btAudioGetNowPlayingInfo(_BTAddr *param_1,uint param_2,uint param_3)

{
  (*(code *)&LAB_000296f0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
