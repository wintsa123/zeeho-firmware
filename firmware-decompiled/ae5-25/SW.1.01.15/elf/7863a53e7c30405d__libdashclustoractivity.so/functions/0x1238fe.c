// 功能：CallInfo::UpOperator：读取 QAbstractItemView 当前索引，将选中行上移一位（当前行为 0 时保持 0）并调用 FirstBaseWidget::SetSelectRow 选中。
// 名称：UpOperator
// 地址：0x1238fe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::UpOperator(OperatorWidget*) */

void CallInfo::UpOperator(OperatorWidget *param_1)

{
  OperatorWidget *pOVar1;

  QAbstractItemView::currentIndex();
  pOVar1 = param_1;
  if (param_1 != (OperatorWidget *)0x0) {
    pOVar1 = param_1 + -1;
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,(int)pOVar1);
  return;
}
