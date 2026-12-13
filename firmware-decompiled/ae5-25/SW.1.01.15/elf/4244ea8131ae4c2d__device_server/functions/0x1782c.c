// 功能：通过过程链接表转发对 service_utils::MessageQueue::sendMessage 的调用。
// 名称：sendMessage
// 地址：0x1782c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::MessageQueue::sendMessage(uint param_1)

{
  sendMessage(param_1);
  return;
}
