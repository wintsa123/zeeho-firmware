// 功能：通过过程链接表转发对 webrtc::AudioBuffer::AudioBuffer 的调用。
// 名称：AudioBuffer
// 地址：0x26190
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::AudioBuffer::AudioBuffer(AudioBuffer *this,int param_1,int param_2)

{
  AudioBuffer(this,param_1,param_2);
  return;
}
