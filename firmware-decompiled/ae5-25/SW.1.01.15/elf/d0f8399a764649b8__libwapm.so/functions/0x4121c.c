// 功能：将调用转交给 ConditionVariablePosix::Create，不传入参数。
// 名称：CreateConditionVariable
// 地址：0x4121c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ConditionVariableWrapper::CreateConditionVariable() */

void webrtc::ConditionVariableWrapper::CreateConditionVariable(void)

{
  ConditionVariablePosix::Create();
  return;
}
