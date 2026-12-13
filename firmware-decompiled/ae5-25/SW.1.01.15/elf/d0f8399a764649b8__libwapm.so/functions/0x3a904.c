// 功能：构造 NoiseSuppressionImpl 对象。
// 名称：NoiseSuppressionImpl
// 地址：0x3a904
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::NoiseSuppressionImpl(webrtc::AudioProcessingImpl const*) */

NoiseSuppressionImpl * __thiscall
webrtc::NoiseSuppressionImpl::NoiseSuppressionImpl
          (NoiseSuppressionImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005ba70;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005bab0;
  *(undefined ***)(this + 4) = &PTR__NoiseSuppressionImpl_0005baec;
  *(undefined4 *)(this + 0x24) = 1;
  return this;
}
