// 功能：构造 EchoCancellationImpl 对象。
// 名称：EchoCancellationImpl
// 地址：0x39078
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::EchoCancellationImpl(webrtc::AudioProcessingImpl const*) */

EchoCancellationImpl * __thiscall
webrtc::EchoCancellationImpl::EchoCancellationImpl
          (EchoCancellationImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005b5e8;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005b65c;
  *(undefined ***)(this + 4) = &PTR__EchoCancellationImpl_0005b6d0;
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 48000;
  *(undefined2 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined2 *)(this + 0x34) = 0;
  this[0x36] = (EchoCancellationImpl)0x0;
  return this;
}
