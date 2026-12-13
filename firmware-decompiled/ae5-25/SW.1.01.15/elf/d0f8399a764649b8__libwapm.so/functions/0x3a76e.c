// 功能：析构 NoiseSuppressionImpl 对象。
// 名称：~NoiseSuppressionImpl
// 地址：0x3a76e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl() */

NoiseSuppressionImpl * __thiscall
webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl(NoiseSuppressionImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005bab0;
  *(undefined ***)(this + 4) = &PTR__NoiseSuppressionImpl_0005baec;
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
