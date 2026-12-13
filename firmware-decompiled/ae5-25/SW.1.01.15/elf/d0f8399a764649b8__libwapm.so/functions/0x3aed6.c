// 功能：将调用转交给 ConfigureHandle。
// 名称：ConfigureHandle
// 地址：0x3aed6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::VoiceDetectionImpl::ConfigureHandle(void*) const */

void __thiscall webrtc::VoiceDetectionImpl::ConfigureHandle(VoiceDetectionImpl *this,void *param_1)

{
  ConfigureHandle(this + -4);
  return;
}
