// 功能：功能未能确认；可见对 AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped 的调用。
// 名称：Enable
// 地址：0x3aedc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::Enable(bool) */

undefined4 __thiscall webrtc::VoiceDetectionImpl::Enable(VoiceDetectionImpl *this,bool param_1)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  uint uStack_14;

  uStack_14 = (uint)param_1;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  uVar2 = ProcessingComponent::EnableComponent((ProcessingComponent *)(this + 4),param_1);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
