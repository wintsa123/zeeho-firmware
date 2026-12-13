// 功能：析构 CtrlSocket 对象。
// 名称：~CtrlSocket
// 地址：0xfac98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlSocket::~CtrlSocket() */

CtrlSocket * __thiscall CarbitECSDK::CtrlSocket::~CtrlSocket(CtrlSocket *this)

{
  *(undefined ***)this = &PTR__CtrlSocket_00322280;
  Socket::~Socket((Socket *)this);
  return this;
}
