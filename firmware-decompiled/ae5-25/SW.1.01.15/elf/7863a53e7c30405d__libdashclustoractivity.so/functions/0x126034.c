// 功能：ZeehoSet::ReInit：选中第 0 行并显示子视图。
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
