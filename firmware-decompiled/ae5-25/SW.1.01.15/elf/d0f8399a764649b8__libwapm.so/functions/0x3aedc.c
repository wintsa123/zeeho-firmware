// 功能：实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::VoiceDetectionImpl::Enable、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、ProcessingComponent::EnableComponent、CriticalSectionScoped::~CriticalSectionScoped，返回处理结果。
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
