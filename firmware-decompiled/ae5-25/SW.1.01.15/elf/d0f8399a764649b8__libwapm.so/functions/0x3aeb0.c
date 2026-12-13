// 功能：将调用转交给 CreateHandle，不传入参数。
// 名称：CreateHandle
// 地址：0x3aeb0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::VoiceDetectionImpl::CreateHandle() const */

void __thiscall webrtc::VoiceDetectionImpl::CreateHandle(VoiceDetectionImpl *this)

{
  CreateHandle();
  return;
}
