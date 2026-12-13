// 功能：功能未能确认；可见对 ProcessingComponent::is_component_enabled 的调用。
// 名称：is_enabled
// 地址：0x3ae04
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::is_enabled() const */

void webrtc::VoiceDetectionImpl::is_enabled(void)

{
  int in_r0;

  ProcessingComponent::is_component_enabled((ProcessingComponent *)(in_r0 + 4));
  return;
}
