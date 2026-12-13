// 功能：功能未能确认；可见对 CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped 的调用。
// 名称：StopDebugRecording
// 地址：0x38616
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::StopDebugRecording() */

undefined4 webrtc::AudioProcessingImpl::StopDebugRecording(void)

{
  int in_r0;
  CriticalSectionScoped aCStack_c [4];

  CriticalSectionScoped::CriticalSectionScoped(aCStack_c,*(CriticalSectionWrapper **)(in_r0 + 0x30))
  ;
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_c);
  return 0xfffffffc;
}
