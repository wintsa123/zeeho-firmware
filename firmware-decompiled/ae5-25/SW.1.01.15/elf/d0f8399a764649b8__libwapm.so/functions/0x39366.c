// 功能：析构 EchoControlMobileImpl 对象。
// 名称：~EchoControlMobileImpl
// 地址：0x39366
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::~EchoControlMobileImpl() */

EchoControlMobileImpl * __thiscall
webrtc::EchoControlMobileImpl::~EchoControlMobileImpl(EchoControlMobileImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005b760;
  *(undefined ***)(this + 4) = &PTR__EchoControlMobileImpl_0005b7b0;
  if (*(void **)(this + 0x2c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x2c));
    *(undefined4 *)(this + 0x2c) = 0;
  }
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
