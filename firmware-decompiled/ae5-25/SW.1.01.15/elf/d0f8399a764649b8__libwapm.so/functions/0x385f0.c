// 功能：实现 StartDebugRecording：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessingImpl::StartDebugRecording、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::~CriticalSectionScoped，根据条件分支处理，读写参数对象字段，返回处理结果。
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
