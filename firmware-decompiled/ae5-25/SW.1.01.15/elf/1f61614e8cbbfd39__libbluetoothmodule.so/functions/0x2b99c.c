// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ac2c 尾跳到 BlueToothModuleImpl::BTAudioIMPL_doSearchSong(void*, char*, unsigned short)，本件目标 0x3fd10。伪代码可能省略透传参数。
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
