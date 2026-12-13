// 功能：功能未能确认；可见函数指针操作。
// 名称：btAudioGetAvrcpMusicInfo
// 地址：0x2b90c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetAvrcpMusicInfo(_BTAddr*) */

void BlueToothModule::btAudioGetAvrcpMusicInfo(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a7c0)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
