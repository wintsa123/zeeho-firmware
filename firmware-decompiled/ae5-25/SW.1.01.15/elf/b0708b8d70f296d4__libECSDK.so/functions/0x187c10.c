// 功能：构造 AEvent 对象。
// 名称：AEvent
// 地址：0x187c10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::AEvent(int, CarbitECSDK::AEvent::AEventListner*, int) */

AEvent * __thiscall
CarbitECSDK::AEvent::AEvent(AEvent *this,int param_1,AEventListner *param_2,int param_3)

{
  *(int *)this = param_1;
  *(AEventListner **)(this + 0x1c) = param_2;
  *(int *)(this + 0x20) = param_3;
  *(AEvent **)(this + 0x10) = this + 8;
  *(AEvent **)(this + 0x14) = this + 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  SignalEvent::SignalEvent((SignalEvent *)(this + 0x28));
  this[0x80] = (AEvent)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  return this;
}
