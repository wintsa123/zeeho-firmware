// 功能：析构 OperatorWidget 对象。
// 名称：~OperatorWidget
// 地址：0x1147c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* OperatorWidget::~OperatorWidget() */

OperatorWidget * __thiscall OperatorWidget::~OperatorWidget(OperatorWidget *this)

{
  ~OperatorWidget(this);
  operator_delete(this,0x68);
  return this;
}
