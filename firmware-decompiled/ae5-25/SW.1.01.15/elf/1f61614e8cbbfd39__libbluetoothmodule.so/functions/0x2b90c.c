// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a7bc 尾跳到 BlueToothModuleImpl::BTAudioIMPL_getAvrcpMusicInfo(void*)，本件目标 0x3f598。伪代码可能省略透传参数。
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
