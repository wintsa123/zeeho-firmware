// 功能：AEvent：读取 Listener。
// 名称：getListener
// 地址：0x187938
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::getListener() */

undefined4 __thiscall CarbitECSDK::AEvent::getListener(AEvent *this)

{
  return *(undefined4 *)(this + 0x1c);
}
