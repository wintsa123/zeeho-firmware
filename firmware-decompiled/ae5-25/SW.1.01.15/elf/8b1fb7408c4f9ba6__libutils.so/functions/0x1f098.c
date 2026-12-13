// 功能：Looper：发送 Message。
// 名称：sendMessage
// 地址：0x1f098
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::sendMessage(android::sp<android::MessageHandler> const&, android::Message
   const&) */

void android::Looper::sendMessage(sp *param_1,Message *param_2)

{
  Message *pMVar1;
  undefined8 uVar2;

  uVar2 = systemTime(1);
  pMVar1 = (Message *)((ulonglong)uVar2 >> 0x20);
  sendMessageAtTime(CONCAT44(pMVar1,param_1),(sp *)uVar2,pMVar1);
  return;
}
