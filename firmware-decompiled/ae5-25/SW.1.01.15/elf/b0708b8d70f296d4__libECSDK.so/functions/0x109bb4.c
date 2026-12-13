// 功能：析构 C2PSocket 对象。
// 名称：~C2PSocket
// 地址：0x109bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PSocket::~C2PSocket() */

C2PSocket * __thiscall CarbitECSDK::C2PSocket::~C2PSocket(C2PSocket *this)

{
  ~C2PSocket(this);
  operator_delete(this);
  return this;
}
