// 功能：析构 P2CSocket 对象。
// 名称：~P2CSocket
// 地址：0x11756c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CSocket::~P2CSocket() */

P2CSocket * __thiscall CarbitECSDK::P2CSocket::~P2CSocket(P2CSocket *this)

{
  *(undefined ***)this = &PTR__P2CSocket_00322540;
  Socket::~Socket((Socket *)this);
  return this;
}
