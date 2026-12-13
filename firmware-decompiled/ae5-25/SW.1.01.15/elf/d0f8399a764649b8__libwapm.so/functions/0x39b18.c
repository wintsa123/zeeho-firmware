// 功能：GainControlImpl：设置 mode。
// 名称：set_mode
// 地址：0x39b18
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::set_mode(webrtc::GainControl::Mode) */

undefined4 __thiscall webrtc::GainControlImpl::set_mode(GainControlImpl *this,uint param_2)

{
  CriticalSectionWrapper *pCVar1;
  undefined4 uVar2;
  uint uStack_14;

  uStack_14 = param_2;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&uStack_14,pCVar1);
  if (param_2 < 3) {
    *(uint *)(this + 0x24) = param_2;
    uVar2 = (**(code **)(*(int *)this + 0x48))(this);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&uStack_14);
  return uVar2;
}
