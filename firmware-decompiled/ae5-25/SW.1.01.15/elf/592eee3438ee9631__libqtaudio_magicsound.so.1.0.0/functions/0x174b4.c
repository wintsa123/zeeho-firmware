// 功能：通过过程链接表转发对 audio::SPAudioRecord::destroy 的调用。
// 名称：destroy
// 地址：0x174b4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::destroy(SPAudioRecord *param_1)

{
  destroy(param_1);
  return;
}
