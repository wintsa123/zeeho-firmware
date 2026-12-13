// 功能：功能未能确认；可见对 CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped 的调用。
// 名称：StartDebugRecording
// 地址：0x385f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::StartDebugRecording(char const*) */

undefined4 webrtc::AudioProcessingImpl::StartDebugRecording(char *param_1)

{
  int in_r1;
  undefined4 uVar1;
  CriticalSectionScoped aCStack_14 [8];

  CriticalSectionScoped::CriticalSectionScoped
            (aCStack_14,*(CriticalSectionWrapper **)(param_1 + 0x30));
  if (in_r1 == 0) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_14);
  return uVar1;
}
