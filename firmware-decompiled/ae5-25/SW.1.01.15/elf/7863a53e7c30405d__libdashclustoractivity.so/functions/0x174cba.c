// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、FirstBaseWidget::SetSelectRow 的调用。
// 名称：DownOperator
// 地址：0x174cba
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::DownOperator(OperatorWidget*) */

void MessageCenter::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;
  int local_28 [5];

  QAbstractItemView::currentIndex();
  iVar2 = local_28[0];
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[0] = -1;
  local_28[1] = 0xffffffff;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_28);
  if (iVar1 + -1 == iVar2) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 1;
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar2);
  return;
}
