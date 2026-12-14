// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x296ec 尾跳到 BlueToothModuleImpl::BTAudioIMPL_getNowPlayingInfo(void*, unsigned int, unsigned int)，本件目标 0x3fdd4。伪代码可能省略透传参数。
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
