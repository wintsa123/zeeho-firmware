// 功能：析构 QMouseEventTransition 对象。
// 名称：~QMouseEventTransition
// 地址：0x4198e7f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::~QMouseEventTransition() */

QMouseEventTransition * __thiscall
QMouseEventTransition::~QMouseEventTransition(QMouseEventTransition *this)

{
  ~QMouseEventTransition(this);
  operator_delete(this);
  return this;
}
