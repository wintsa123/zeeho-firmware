// 功能：析构 QEventDispatcherUNIXPrivate 对象。
// 名称：~QEventDispatcherUNIXPrivate
// 地址：0x415b8ca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIXPrivate::~QEventDispatcherUNIXPrivate() */

QEventDispatcherUNIXPrivate * __thiscall
QEventDispatcherUNIXPrivate::~QEventDispatcherUNIXPrivate(QEventDispatcherUNIXPrivate *this)

{
  ~QEventDispatcherUNIXPrivate(this);
  operator_delete(this);
  return this;
}
