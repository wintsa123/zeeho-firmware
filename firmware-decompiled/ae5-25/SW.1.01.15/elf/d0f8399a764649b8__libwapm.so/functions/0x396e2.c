// 功能：构造 EchoControlMobileImpl 对象。
// 名称：EchoControlMobileImpl
// 地址：0x396e2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::EchoControlMobileImpl(webrtc::AudioProcessingImpl const*) */

EchoControlMobileImpl * __thiscall
webrtc::EchoControlMobileImpl::EchoControlMobileImpl
          (EchoControlMobileImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005b710;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005b760;
  *(undefined ***)(this + 4) = &PTR__EchoControlMobileImpl_0005b7b0;
  *(undefined4 *)(this + 0x24) = 3;
  this[0x28] = (EchoControlMobileImpl)0x1;
  *(undefined4 *)(this + 0x2c) = 0;
  return this;
}
