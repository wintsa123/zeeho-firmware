// 功能：功能未能确认；可见对 TraceImpl::GetTrace、TraceImpl::SetTraceFileImpl 的调用。
// 名称：SetTraceFile
// 地址：0x42828
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::SetTraceFile(char const*, bool) */

undefined4 webrtc::Trace::SetTraceFile(char *param_1,bool param_2)

{
  TraceImpl *this;
  undefined4 uVar1;

  this = (TraceImpl *)TraceImpl::GetTrace(0xffff);
  if (this == (TraceImpl *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = TraceImpl::SetTraceFileImpl(this,param_1,param_2);
    ReturnTrace();
  }
  return uVar1;
}
