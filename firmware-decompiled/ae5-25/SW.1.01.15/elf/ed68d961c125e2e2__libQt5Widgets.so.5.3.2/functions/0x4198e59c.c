// 功能：析构 QKeyEventTransition 对象。
// 名称：~QKeyEventTransition
// 地址：0x4198e59c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEventTransition::~QKeyEventTransition() */

QKeyEventTransition * __thiscall
QKeyEventTransition::~QKeyEventTransition(QKeyEventTransition *this)

{
  ~QKeyEventTransition(this);
  operator_delete(this);
  return this;
}
