// 功能：AEvent：通知 Event。
// 名称：notifyEvent
// 地址：0x187a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::notifyEvent() */

void __thiscall CarbitECSDK::AEvent::notifyEvent(AEvent *this)

{
  SignalEvent::notifyAll((SignalEvent *)(this + 0x28));
  return;
}
