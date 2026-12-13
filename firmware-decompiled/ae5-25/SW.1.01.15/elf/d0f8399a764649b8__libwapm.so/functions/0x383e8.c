// 功能：功能未能确认；可见对 CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped 的调用。
// 名称：Initialize
// 地址：0x383e8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::Initialize() */

undefined4 webrtc::AudioProcessingImpl::Initialize(void)

{
  int *in_r0;
  undefined4 uVar1;
  CriticalSectionScoped aCStack_14 [8];

  CriticalSectionScoped::CriticalSectionScoped(aCStack_14,(CriticalSectionWrapper *)in_r0[0xc]);
  uVar1 = (**(code **)(*in_r0 + 0x68))();
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_14);
  return uVar1;
}
