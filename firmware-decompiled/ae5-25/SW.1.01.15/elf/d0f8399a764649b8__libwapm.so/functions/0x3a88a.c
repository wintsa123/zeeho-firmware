// 功能：功能未能确认；可见对 AudioProcessingImpl::crit、ProcessingComponent::EnableComponent 的调用。
// 名称：Enable
// 地址：0x3a88a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::Enable(bool) */

undefined4 __thiscall webrtc::NoiseSuppressionImpl::Enable(NoiseSuppressionImpl *this,bool param_1)

{
  undefined4 uVar1;
  int *local_14;

  local_14 = (int *)(uint)param_1;
  local_14 = (int *)AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  (**(code **)(*local_14 + 8))();
  uVar1 = ProcessingComponent::EnableComponent((ProcessingComponent *)(this + 4),param_1);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&local_14);
  return uVar1;
}
