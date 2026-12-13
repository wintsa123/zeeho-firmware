// 功能：通过过程链接表转发对 webrtc::AudioProcessingImpl::analysis_needed 的调用。
// 名称：analysis_needed
// 地址：0x256b8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::AudioProcessingImpl::analysis_needed(AudioProcessingImpl *this,bool param_1)

{
  analysis_needed(this,param_1);
  return;
}
