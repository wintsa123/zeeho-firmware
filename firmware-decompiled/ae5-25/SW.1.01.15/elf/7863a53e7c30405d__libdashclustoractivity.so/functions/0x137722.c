// 功能：MenuSet::DownOperator：取列表当前行与总行数；若下一行等于总行数则回绕到 0，否则加一；调用 SetSelectRow 选中。
// 名称：DownOperator
// 地址：0x137722
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::DownOperator(OperatorWidget*) */

void MenuSet::DownOperator(OperatorWidget *param_1)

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
