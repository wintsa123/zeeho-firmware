// 功能：通过过程链接表转发对 android::IPCThreadState::joinThreadPool 的调用。
// 名称：joinThreadPool
// 地址：0x20c3c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::joinThreadPool(bool param_1)

{
  joinThreadPool(param_1);
  return;
}
