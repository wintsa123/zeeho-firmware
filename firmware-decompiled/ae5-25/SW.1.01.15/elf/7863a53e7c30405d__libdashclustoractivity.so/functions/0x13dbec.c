// 功能：LockSet::UpOperator：取当前行，为 0 时取模型总行数回绕，SetSelectRow(row-1) 选中上一行（不含隐藏行跳过）。
// 名称：UpOperator
// 地址：0x13dbec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::UpOperator(OperatorWidget*) */

void LockSet::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  int local_20 [3];
  int iStack_14;

  QAbstractItemView::currentIndex();
  iVar1 = local_20[0];
  if (local_20[0] == 0) {
    local_20[2] = local_20[0];
    iStack_14 = local_20[0];
    local_20[0] = -1;
    local_20[1] = 0xffffffff;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_20);
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar1 + -1);
  return;
}
