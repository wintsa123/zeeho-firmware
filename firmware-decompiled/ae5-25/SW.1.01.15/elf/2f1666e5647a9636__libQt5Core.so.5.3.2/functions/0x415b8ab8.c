// 功能：析构 QEventDispatcherUNIX 对象。
// 名称：~QEventDispatcherUNIX
// 地址：0x415b8ab8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::~QEventDispatcherUNIX() */

QEventDispatcherUNIX * __thiscall
QEventDispatcherUNIX::~QEventDispatcherUNIX(QEventDispatcherUNIX *this)

{
  ~QEventDispatcherUNIX(this);
  operator_delete(this);
  return this;
}
