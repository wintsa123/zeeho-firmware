// 功能：通过过程链接表转发对 service_utils::MessageQueue::sendMessageDelayed 的调用。
// 名称：sendMessageDelayed
// 地址：0x35e40
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void service_utils::MessageQueue::sendMessageDelayed(uint param_1,longlong param_2)

{
  sendMessageDelayed(param_1,param_2);
  return;
}
