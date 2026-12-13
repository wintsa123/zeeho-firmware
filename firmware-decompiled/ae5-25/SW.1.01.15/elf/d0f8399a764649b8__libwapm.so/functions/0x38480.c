// 功能：AudioProcessingImpl：设置 num_reverse_channels。
// 名称：set_num_reverse_channels
// 地址：0x38480
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::set_num_reverse_channels(int) */

undefined4 __thiscall
webrtc::AudioProcessingImpl::set_num_reverse_channels(AudioProcessingImpl *this,int param_1)

{
  undefined4 uVar1;
  int iStack_14;

  iStack_14 = param_1;
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&iStack_14,*(CriticalSectionWrapper **)(this + 0x30));
  if (param_1 - 1U < 2) {
    *(int *)(this + 0x50) = param_1;
    uVar1 = (**(code **)(*(int *)this + 0x68))(this);
  }
  else {
    uVar1 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_14);
  return uVar1;
}
