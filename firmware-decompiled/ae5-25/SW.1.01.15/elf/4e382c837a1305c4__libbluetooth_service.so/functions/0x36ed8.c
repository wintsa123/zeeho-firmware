// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp<spbt::BTCBKQueueMsgHandler>
// 地址：0x36ed8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>
          (sp<android::MessageHandler> *this,BTCBKQueueMsgHandler *param_1)

{
  sp<spbt::BTCBKQueueMsgHandler>(this,param_1);
  return;
}
