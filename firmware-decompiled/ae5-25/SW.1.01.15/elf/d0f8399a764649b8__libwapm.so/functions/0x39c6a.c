// 功能：构造 GainControlImpl 对象。
// 名称：GainControlImpl
// 地址：0x39c6a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::GainControlImpl(webrtc::AudioProcessingImpl const*) */

GainControlImpl * __thiscall
webrtc::GainControlImpl::GainControlImpl(GainControlImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005b7f0;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005b860;
  *(undefined ***)(this + 4) = &PTR__GainControlImpl_0005b8d0;
  *(undefined4 *)(this + 0x2c) = 0xff;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x30] = (GainControlImpl)0x1;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x34) = 3;
  *(undefined4 *)(this + 0x38) = 9;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined2 *)(this + 0x4c) = 0;
  return this;
}
