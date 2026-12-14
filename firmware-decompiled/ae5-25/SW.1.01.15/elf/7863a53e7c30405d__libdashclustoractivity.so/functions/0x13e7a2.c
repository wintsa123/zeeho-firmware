// 功能：SystemSet::UpOperator：取当前行，为第 0 行时通过模型虚函数 +0x3c 取总行数回绕，SetSelectRow(row-1) 选中上一行（不含隐藏行跳过）。
// 名称：UpOperator
// 地址：0x13e7a2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::UpOperator(OperatorWidget*) */

void SystemSet::UpOperator(OperatorWidget *param_1)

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
