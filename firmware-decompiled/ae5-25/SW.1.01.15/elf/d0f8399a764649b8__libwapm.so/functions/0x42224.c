// 功能：功能未能确认；可见对 CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped 的调用。
// 名称：TraceFileImpl
// 地址：0x42224
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::TraceFileImpl(char*) */

undefined4 __thiscall webrtc::TraceImpl::TraceFileImpl(TraceImpl *this,char *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  TraceImpl *pTVar3;
  char *pcStack_14;

  pTVar3 = this;
  pcStack_14 = param_1;
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&pcStack_14,*(CriticalSectionWrapper **)(this + 4));
  pcVar2 = *(code **)(**(int **)(this + 0x14) + 0x24);
  uVar1 = (*pcVar2)(*(int **)(this + 0x14),param_1,0x400,pcVar2,pTVar3);
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&pcStack_14);
  return uVar1;
}
