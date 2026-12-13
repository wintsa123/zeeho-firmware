// 功能：功能未能确认；可见函数指针操作。
// 名称：btAudioDoSearchSong
// 地址：0x2b99c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoSearchSong(_BTAddr*, char*, unsigned short) */

void BlueToothModule::btAudioDoSearchSong(_BTAddr *param_1,char *param_2,ushort param_3)

{
  (*(code *)&LAB_0002ac30)(*(undefined4 *)(param_1 + 0x5c),param_2,param_3);
  return;
}
