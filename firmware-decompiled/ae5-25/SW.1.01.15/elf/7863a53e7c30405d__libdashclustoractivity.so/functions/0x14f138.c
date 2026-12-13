// 功能：析构 Connection 对象。
// 名称：~Connection
// 地址：0x14f138
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::~Connection() */

Connection * __thiscall Connection::~Connection(Connection *this)

{
  ~Connection(this);
  operator_delete(this,0xb8);
  return this;
}
