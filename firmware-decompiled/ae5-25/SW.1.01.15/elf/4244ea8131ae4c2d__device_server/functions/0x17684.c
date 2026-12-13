// 功能：通过过程链接表转发对 service_utils::MessageQueue::removeMessage 的调用。
// 名称：removeMessage
// 地址：0x17684
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::MessageQueue::removeMessage(uint param_1)

{
  removeMessage(param_1);
  return;
}
