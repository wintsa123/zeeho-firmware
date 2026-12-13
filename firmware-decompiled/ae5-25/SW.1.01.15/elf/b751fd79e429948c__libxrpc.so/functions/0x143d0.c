// 功能：析构 RemoteCall 对象。
// 名称：~RemoteCall
// 地址：0x143d0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::~RemoteCall() */

RemoteCall * __thiscall XOSAL::RemoteCall::~RemoteCall(RemoteCall *this)

{
  ~RemoteCall(this);
  operator_delete(this,0x1c);
  return this;
}
