// 功能：析构 QSignalTransition 对象。
// 名称：~QSignalTransition
// 地址：0x415c9f30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalTransition::~QSignalTransition() */

QSignalTransition * __thiscall QSignalTransition::~QSignalTransition(QSignalTransition *this)

{
  ~QSignalTransition(this);
  operator_delete(this);
  return this;
}
