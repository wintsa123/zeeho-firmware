// 功能：通过过程链接表转发对 QObject::~QObject 的调用。
// 名称：~QObject
// 地址：0x218a4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QObject::~QObject(QObject *this)

{
  ~QObject(this);
  return;
}
