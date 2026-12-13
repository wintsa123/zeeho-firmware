// 功能：通过过程链接表转发对 CarbitECSDK::SignalEvent::notifyAll 的调用。
// 名称：notifyAll
// 地址：0xdddfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::SignalEvent::notifyAll(SignalEvent *this)

{
  notifyAll(this);
  return;
}
