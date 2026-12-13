// 功能：析构 DataSocket 对象。
// 名称：~DataSocket
// 地址：0xfc288
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataSocket::~DataSocket() */

DataSocket * __thiscall CarbitECSDK::DataSocket::~DataSocket(DataSocket *this)

{
  *(undefined ***)this = &PTR__DataSocket_00322364;
  Socket::~Socket((Socket *)this);
  return this;
}
