// 功能：AudioProcessingImpl：设置 num_channels。
// 名称：set_num_channels
// 地址：0x384be
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::set_num_channels(int, int) */

undefined4 __thiscall
webrtc::AudioProcessingImpl::set_num_channels(AudioProcessingImpl *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iStack_1c;
  int iStack_18;

  iStack_1c = param_1;
  iStack_18 = param_2;
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&iStack_1c,*(CriticalSectionWrapper **)(this + 0x30));
  if (((param_1 < param_2) || (1 < param_1 - 1U)) || (1 < param_2 - 1U)) {
    uVar1 = 0xfffffffa;
  }
  else {
    *(int *)(this + 0x54) = param_1;
    *(int *)(this + 0x58) = param_2;
    uVar1 = (**(code **)(*(int *)this + 0x68))(this);
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_1c);
  return uVar1;
}
