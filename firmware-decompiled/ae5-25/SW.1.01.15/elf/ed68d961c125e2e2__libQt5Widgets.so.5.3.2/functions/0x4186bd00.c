// 功能：通过过程链接表转发对 QMetaObject::Connection::~Connection 的调用。
// 名称：~Connection
// 地址：0x4186bd00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QMetaObject::Connection::~Connection(Connection *this)

{
  ~Connection(this);
  return;
}
