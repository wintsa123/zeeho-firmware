// 功能：AEvent：读取 ListenerParam。
// 名称：getListenerParam
// 地址：0x3e3ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* AEvent::getListenerParam() */

undefined4 __thiscall AEvent::getListenerParam(AEvent *this)

{
  return *(undefined4 *)(this + 0x1c);
}
