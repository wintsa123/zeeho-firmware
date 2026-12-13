// 功能：析构 DataSocket 对象。
// 名称：~DataSocket
// 地址：0xfc2a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataSocket::~DataSocket() */

DataSocket * __thiscall CarbitECSDK::DataSocket::~DataSocket(DataSocket *this)

{
  ~DataSocket(this);
  operator_delete(this);
  return this;
}
