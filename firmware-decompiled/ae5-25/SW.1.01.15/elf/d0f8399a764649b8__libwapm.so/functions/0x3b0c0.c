// 功能：功能未能确认；可见对 ProcessingComponent::Initialize、ProcessingComponent::is_component_enabled 的调用。
// 名称：Initialize
// 地址：0x3b0c0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::Initialize() */

int __thiscall webrtc::VoiceDetectionImpl::Initialize(VoiceDetectionImpl *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = ProcessingComponent::Initialize();
  if ((iVar1 == 0) &&
     (iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4)),
     iVar2 != 0)) {
    this[0x25] = (VoiceDetectionImpl)0x0;
    iVar3 = *(int *)(this + 0x2c);
    iVar2 = AudioProcessingImpl::split_sample_rate_hz(*(AudioProcessingImpl **)(this + 0x20));
    *(int *)(this + 0x30) = iVar3 * (iVar2 / 1000);
  }
  return iVar1;
}
