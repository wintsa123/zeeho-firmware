// 功能：通过过程链接表转发对 android::ProcessState::setProcessName 的调用。
// 名称：setProcessName
// 地址：0x20cb4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::setProcessName(char *param_1)

{
  setProcessName(param_1);
  return;
}
