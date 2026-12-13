// 功能：构造 VoiceDetectionImpl 对象。
// 名称：VoiceDetectionImpl
// 地址：0x3afb4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::VoiceDetectionImpl(webrtc::AudioProcessingImpl const*) */

VoiceDetectionImpl * __thiscall
webrtc::VoiceDetectionImpl::VoiceDetectionImpl
          (VoiceDetectionImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005bb6c;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005bbbc;
  *(undefined ***)(this + 4) = &PTR__VoiceDetectionImpl_0005bc0c;
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 10;
  *(undefined2 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return this;
}
