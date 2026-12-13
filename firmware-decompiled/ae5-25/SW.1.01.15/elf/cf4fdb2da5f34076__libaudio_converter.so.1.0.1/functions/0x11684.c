// 功能：析构 AudioStreamResampler 对象。
// 名称：~AudioStreamResampler
// 地址：0x11684
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* audio_converter::AudioStreamResampler::~AudioStreamResampler() */

AudioStreamResampler * __thiscall
audio_converter::AudioStreamResampler::~AudioStreamResampler(AudioStreamResampler *this)

{
  if (*(int *)(*(int *)this + 0x28) != 0) {
    swr_free(*(int *)this + 0x28);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
