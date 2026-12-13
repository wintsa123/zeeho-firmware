// 功能：通过过程链接表转发对 QMetaObject::Connection::~Connection 的调用。
// 名称：~Connection
// 地址：0x12684
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void __thiscall QMetaObject::Connection::~Connection(Connection *this)

{
  ~Connection(this);
  return;
}
