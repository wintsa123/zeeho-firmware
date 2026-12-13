// 功能：通过过程链接表转发对 QObject::~QObject 的调用。
// 名称：~QObject
// 地址：0x23f9c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall QObject::~QObject(QObject *this)

{
  ~QObject(this);
  return;
}
