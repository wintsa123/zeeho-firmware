// 功能：功能未能确认；可见对 TraceImpl::GetTrace、TraceImpl::SetTraceCallbackImpl 的调用。
// 名称：SetTraceCallback
// 地址：0x42850
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::SetTraceCallback(webrtc::TraceCallback*) */

undefined4 webrtc::Trace::SetTraceCallback(TraceCallback *param_1)

{
  TraceImpl *this;
  undefined4 uVar1;

  this = (TraceImpl *)TraceImpl::GetTrace(0xffff);
  if (this == (TraceImpl *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = TraceImpl::SetTraceCallbackImpl(this,param_1);
    ReturnTrace();
  }
  return uVar1;
}
