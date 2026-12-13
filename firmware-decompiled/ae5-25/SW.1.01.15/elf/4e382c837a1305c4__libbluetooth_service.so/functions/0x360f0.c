// 功能：通过过程链接表转发对 spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler 的调用。
// 名称：BTCBKQueueMsgHandler
// 地址：0x360f0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler
          (BTCBKQueueMsgHandler *this,BlueToothCallbackQueue *param_1)

{
  BTCBKQueueMsgHandler(this,param_1);
  return;
}
