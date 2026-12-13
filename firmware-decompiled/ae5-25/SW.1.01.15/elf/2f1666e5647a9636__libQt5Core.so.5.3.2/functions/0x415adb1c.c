// 功能：析构 QObject 对象。
// 名称：~QObject
// 地址：0x415adb1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::~QObject() */

QObject * __thiscall QObject::~QObject(QObject *this)

{
  ~QObject(this);
  operator_delete(this);
  return this;
}
