// 功能：实现 SetEchoPath：设置、写入或发送数据；调用 webrtc::EchoControlMobileImpl::SetEchoPath、AudioProcessingImpl::crit、CriticalSectionScoped::CriticalSectionScoped、EchoControlMobile::echo_path_size_bytes、operator_new__，根据条件分支处理，读写参数对象字段，返回处理结果。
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
