// 功能：功能未能确认；可见对 FirstBaseWidget::SetSelectRow、ShowChildView 的调用。
// 名称：ReInit
// 地址：0x126034
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::ReInit(QSharedPointer<OperatorWidget>) */

void ZeehoSet::ReInit(FirstBaseWidget *param_1)

{
  FirstBaseWidget::SetSelectRow(param_1,0);
  ShowChildView((ZeehoSet *)param_1,0);
  return;
}
