// 功能：析构 HighPassFilterImpl 对象。
// 名称：~HighPassFilterImpl
// 地址：0x3a168
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::~HighPassFilterImpl() */

HighPassFilterImpl * __thiscall
webrtc::HighPassFilterImpl::~HighPassFilterImpl(HighPassFilterImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005b948;
  *(undefined ***)(this + 4) = &PTR__HighPassFilterImpl_0005b97c;
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
