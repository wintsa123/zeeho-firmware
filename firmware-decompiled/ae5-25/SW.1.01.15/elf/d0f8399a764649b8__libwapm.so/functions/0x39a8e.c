// 功能：析构 GainControlImpl 对象。
// 名称：~GainControlImpl
// 地址：0x39a8e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::~GainControlImpl() */

GainControlImpl * __thiscall webrtc::GainControlImpl::~GainControlImpl(GainControlImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005b860;
  *(undefined ***)(this + 4) = &PTR__GainControlImpl_0005b8d0;
  if (*(void **)(this + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x3c));
  }
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
