// 功能：通过过程链接表转发对 android::ProcessCallStack::update 的调用。
// 名称：update
// 地址：0x111ac
// 组件：bluetooth_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessCallStack::update(int param_1)

{
  update(param_1);
  return;
}
