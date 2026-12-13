// 功能：析构 Connection 对象。
// 名称：~Connection
// 地址：0x415ab368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection::~Connection() */

Connection * __thiscall QMetaObject::Connection::~Connection(Connection *this)

{
  if (*(int *)this != 0) {
    FUN_415ae7d4();
  }
  return this;
}
