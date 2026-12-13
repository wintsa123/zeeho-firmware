// 功能：通过过程链接表转发对 audio::SPAudioSetting::destroy 的调用。
// 名称：destroy
// 地址：0x23bb8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::destroy(Volume *param_1)

{
  destroy(param_1);
  return;
}
