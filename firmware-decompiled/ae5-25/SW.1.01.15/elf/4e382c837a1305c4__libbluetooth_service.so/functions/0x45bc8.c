// 功能：BTCBKQueueMsgHandler：处理 Message。
// 名称：handleMessage
// 地址：0x45bc8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BTCBKQueueMsgHandler::handleMessage(android::Message const&) */

void __thiscall
spbt::BTCBKQueueMsgHandler::handleMessage(BTCBKQueueMsgHandler *this,Message *param_1)

{
  handleMessage(this + *(int *)(*(int *)this + -0x14),param_1);
  return;
}
