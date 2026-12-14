// 功能：蓝牙音频接口 btAudioDoAddMediaToNowPlayingList 转发：向底层实现传递 impl 与 (param_2,param_3,param_4) 加入正在播放列表。
// 名称：btAudioDoAddMediaToNowPlayingList
// 地址：0x2b98a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoAddMediaToNowPlayingList(_BTAddr*, unsigned int, unsigned int, unsigned
   short) */

void BlueToothModule::btAudioDoAddMediaToNowPlayingList
               (_BTAddr *param_1,uint param_2,uint param_3,ushort param_4)

{
  (*(code *)&LAB_0002ab40)(*(undefined4 *)(param_1 + 0x5c),param_2,param_3,param_4);
  return;
}
