// 功能：通过过程链接表转发对 audio::SPAudioTrack::create 的调用。
// 名称：create
// 地址：0x23da8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
  create(param_1,param_2,param_3,param_4);
  return;
}
