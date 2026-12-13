// 功能：AEvent：读取 ListenerParam。
// 名称：getListenerParam
// 地址：0x18793c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::getListenerParam() */

undefined4 __thiscall CarbitECSDK::AEvent::getListenerParam(AEvent *this)

{
  return *(undefined4 *)(this + 0x20);
}
