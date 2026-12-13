// 功能：将调用转交给 WebRtcVad_set_mode，不传入参数。
// 名称：ConfigureHandle
// 地址：0x3aeba
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::ConfigureHandle(void*) const */

void webrtc::VoiceDetectionImpl::ConfigureHandle(void *param_1)

{
  WebRtcVad_set_mode();
  return;
}
