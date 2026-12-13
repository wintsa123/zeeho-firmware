// 功能：析构 Connection 对象。
// 名称：~Connection
// 地址：0x1493c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Connection::~Connection() */

Connection * __thiscall XOSAL::Connection::~Connection(Connection *this)

{
  disconnect(this);
  return this;
}
