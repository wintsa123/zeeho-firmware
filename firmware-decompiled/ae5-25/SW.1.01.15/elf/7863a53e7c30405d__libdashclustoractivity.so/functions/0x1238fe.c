// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、FirstBaseWidget::SetSelectRow 的调用。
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
