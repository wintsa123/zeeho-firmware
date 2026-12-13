// 功能：返回表达式 (param_2 & DAT_0005c8c4) != 0 的值。
// 名称：TraceCheck
// 地址：0x42410
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::TraceCheck(webrtc::TraceLevel) const */

bool __thiscall webrtc::TraceImpl::TraceCheck(undefined4 param_1,uint param_2)

{
  return (param_2 & DAT_0005c8c4) != 0;
}
