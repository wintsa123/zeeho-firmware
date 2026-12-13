// 功能：功能未能确认；可见对 CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped 的调用。
// 名称：SetTraceCallbackImpl
// 地址：0x4225c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::SetTraceCallbackImpl(webrtc::TraceCallback*) */

undefined4 __thiscall
webrtc::TraceImpl::SetTraceCallbackImpl(TraceImpl *this,TraceCallback *param_1)

{
  TraceCallback *pTStack_14;

  pTStack_14 = param_1;
  CriticalSectionScoped::CriticalSectionScoped
            ((CriticalSectionScoped *)&pTStack_14,*(CriticalSectionWrapper **)(this + 4));
  *(TraceCallback **)(this + 8) = param_1;
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&pTStack_14);
  return 0;
}
