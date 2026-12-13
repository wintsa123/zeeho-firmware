// 功能：构造 AEvent 对象。
// 名称：AEvent
// 地址：0x187bd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::AEvent() */

AEvent * __thiscall CarbitECSDK::AEvent::AEvent(AEvent *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(AEvent **)(this + 0x10) = this + 8;
  *(AEvent **)(this + 0x14) = this + 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  SignalEvent::SignalEvent((SignalEvent *)(this + 0x28));
  this[0x80] = (AEvent)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  return this;
}
