// 功能：构造 HighPassFilterImpl 对象。
// 名称：HighPassFilterImpl
// 地址：0x3a2aa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::HighPassFilterImpl(webrtc::AudioProcessingImpl const*) */

HighPassFilterImpl * __thiscall
webrtc::HighPassFilterImpl::HighPassFilterImpl
          (HighPassFilterImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005b910;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005b948;
  *(undefined ***)(this + 4) = &PTR__HighPassFilterImpl_0005b97c;
  return this;
}
