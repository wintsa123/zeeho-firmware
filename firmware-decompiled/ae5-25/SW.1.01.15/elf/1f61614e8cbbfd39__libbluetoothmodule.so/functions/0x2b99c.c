// 功能：功能未能确认；蓝牙模块接口 btAudioDoSearchSong 通过 LAB_0002ac30 间接转交，实际处理方法待核。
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
