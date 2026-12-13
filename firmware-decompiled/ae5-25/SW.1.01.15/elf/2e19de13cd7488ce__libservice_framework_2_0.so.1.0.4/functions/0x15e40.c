// 功能：通过过程链接表转发对 android::ProcessState::setProcessName 的调用。
// 名称：setProcessName
// 地址：0x15e40
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::setProcessName(char *param_1)

{
  setProcessName(param_1);
  return;
}
