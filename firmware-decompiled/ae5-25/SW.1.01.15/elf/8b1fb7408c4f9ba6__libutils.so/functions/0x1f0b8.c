// 功能：Looper：发送 MessageDelayed。
// 名称：sendMessageDelayed
// 地址：0x1f0b8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::sendMessageDelayed(long long, android::sp<android::MessageHandler> const&,
   android::Message const&) */

void __thiscall
android::Looper::sendMessageDelayed(Looper *this,longlong param_1,sp *param_2,Message *param_3)

{
  longlong lVar1;

  lVar1 = systemTime(1);
  sendMessageAtTime(CONCAT44((int)((ulonglong)lVar1 >> 0x20),this),(sp *)(param_1 + lVar1),
                    (Message *)((ulonglong)(param_1 + lVar1) >> 0x20));
  return;
}
