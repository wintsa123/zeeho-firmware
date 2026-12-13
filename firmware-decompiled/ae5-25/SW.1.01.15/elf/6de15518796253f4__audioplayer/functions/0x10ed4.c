// 功能：通过过程链接表转发对 audio::SPAudioSetting::createVolume 的调用。
// 名称：createVolume
// 地址：0x10ed4
// 组件：audioplayer
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioSetting::createVolume(void)

{
  createVolume();
  return;
}
