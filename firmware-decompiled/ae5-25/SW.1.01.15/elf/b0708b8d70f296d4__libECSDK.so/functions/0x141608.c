// 功能：析构 Socket 对象。
// 名称：~Socket
// 地址：0x141608
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Socket::~Socket() */

Socket * __thiscall CarbitECSDK::Socket::~Socket(Socket *this)

{
  ~Socket(this);
  operator_delete(this);
  return this;
}
