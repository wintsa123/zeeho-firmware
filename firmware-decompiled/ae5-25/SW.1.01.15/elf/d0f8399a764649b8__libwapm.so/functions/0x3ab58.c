// 功能：ProcessingComponent：判断是否为 component_enabled。
// 名称：is_component_enabled
// 地址：0x3ab58
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::is_component_enabled() const */

ProcessingComponent __thiscall
webrtc::ProcessingComponent::is_component_enabled(ProcessingComponent *this)

{
  return this[0x15];
}
