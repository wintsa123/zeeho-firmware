// 功能：通过过程链接表转发对 audio_converter::AudioStreamResampler::resample 的调用。
// 名称：resample
// 地址：0x138c0
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio_converter::AudioStreamResampler::resample
               (uchar *param_1,uint param_2,uchar *param_3,uint param_4)

{
  resample(param_1,param_2,param_3,param_4);
  return;
}
