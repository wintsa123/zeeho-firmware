// 功能：通过过程链接表转发对 webrtc::AudioBuffer::data 的调用。
// 名称：data
// 地址：0x25e60
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::AudioBuffer::data(AudioBuffer *this,int param_1)

{
  data(this,param_1);
  return;
}
