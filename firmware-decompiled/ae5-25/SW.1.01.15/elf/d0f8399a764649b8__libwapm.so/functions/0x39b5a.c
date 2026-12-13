// 功能：GainControlImpl：设置 analog_level_limits。
// 名称：set_analog_level_limits
// 地址：0x39b5a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::set_analog_level_limits(int, int) */

undefined4 __thiscall
webrtc::GainControlImpl::set_analog_level_limits(GainControlImpl *this,int param_1,int param_2)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  int iStack_1c;
  int iStack_18;

  iStack_1c = param_1;
  iStack_18 = param_2;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&iStack_1c,pCVar1);
  if (((param_1 < 0) || (0xffff < param_2)) || (param_2 < param_1)) {
    uVar2 = 0xfffffffa;
  }
  else {
    *(int *)(this + 0x28) = param_1;
    *(int *)(this + 0x2c) = param_2;
    uVar2 = (**(code **)(*(int *)this + 0x48))(this);
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&iStack_1c);
  return uVar2;
}
