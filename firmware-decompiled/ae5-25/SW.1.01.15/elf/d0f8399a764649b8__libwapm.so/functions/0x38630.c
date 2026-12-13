// 功能：功能未能确认；可见对 CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped 的调用。
// 名称：ChangeUniqueId
// 地址：0x38630
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::ChangeUniqueId(int) */

undefined4 __thiscall
webrtc::AudioProcessingImpl::ChangeUniqueId(AudioProcessingImpl *this,int param_1)

{
  int iStack_14;

  iStack_14 = param_1;
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&iStack_14,*(CriticalSectionWrapper **)(this + 0x30));
  *(int *)(this + 4) = param_1;
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_14);
  return 0;
}
