// 功能：功能未能确认；可见对 AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped 的调用。
// 名称：SetEchoPath
// 地址：0x3959c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::SetEchoPath(void const*, unsigned int) */

undefined4 __thiscall
webrtc::EchoControlMobileImpl::SetEchoPath(EchoControlMobileImpl *this,void *param_1,uint param_2)

{
  CriticalSectionWrapper *pCVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *pvStack_1c;
  uint uStack_18;

  pvStack_1c = param_1;
  uStack_18 = param_2;
  pCVar1 = (CriticalSectionWrapper *)
           AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  CriticalSectionScoped::CriticalSectionScoped((CriticalSectionScoped *)&pvStack_1c,pCVar1);
  if (param_1 == (void *)0x0) {
    uVar4 = 0xfffffffb;
  }
  else {
    uVar2 = EchoControlMobile::echo_path_size_bytes();
    if (uVar2 == param_2) {
      if (*(int *)(this + 0x2c) == 0) {
        pvVar3 = operator_new__(uVar2);
        *(void **)(this + 0x2c) = pvVar3;
      }
      memcpy(*(void **)(this + 0x2c),param_1,param_2);
      uVar4 = (**(code **)(*(int *)this + 0x28))(this);
    }
    else {
      uVar4 = 0xfffffffa;
    }
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&pvStack_1c);
  return uVar4;
}
