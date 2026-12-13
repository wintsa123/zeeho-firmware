// 功能：析构 QFutureInterfaceBase 对象。
// 名称：~QFutureInterfaceBase
// 地址：0x414dde70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::~QFutureInterfaceBase() */

QFutureInterfaceBase * __thiscall
QFutureInterfaceBase::~QFutureInterfaceBase(QFutureInterfaceBase *this)

{
  ~QFutureInterfaceBase(this);
  operator_delete(this);
  return this;
}
