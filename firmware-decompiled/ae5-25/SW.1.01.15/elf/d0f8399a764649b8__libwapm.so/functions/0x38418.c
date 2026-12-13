// 功能：AudioProcessingImpl：设置 sample_rate_hz。
// 名称：set_sample_rate_hz
// 地址：0x38418
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::set_sample_rate_hz(int) */

undefined4 __thiscall
webrtc::AudioProcessingImpl::set_sample_rate_hz(AudioProcessingImpl *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_14;

  iStack_14 = param_1;
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&iStack_14,*(CriticalSectionWrapper **)(this + 0x30));
  if (((param_1 == 8000) || (param_1 == 16000)) || (param_1 == 32000)) {
    *(int *)(this + 0x3c) = param_1;
    iVar2 = param_1;
    if (param_1 == 32000) {
      iVar2 = 16000;
    }
    *(int *)(this + 0x40) = iVar2;
    *(int *)(this + 0x44) = param_1 / 100;
    uVar1 = (**(code **)(*(int *)this + 0x68))(this);
  }
  else {
    uVar1 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_14);
  return uVar1;
}
