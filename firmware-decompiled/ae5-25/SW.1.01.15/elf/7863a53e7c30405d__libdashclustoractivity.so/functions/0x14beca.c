// 功能：系统信息页下操作：若存在下一页且当前页状态为 0，则切换到状态 1 并刷新界面。
// 名称：DownOperator
// 地址：0x14beca
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::DownOperator(OperatorWidget*) */

void SystemInfo::DownOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = getHaveNextPage((SystemInfo *)param_1);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xd0) == 0)) {
    *(undefined4 *)(param_1 + 0xd0) = 1;
  }
  QWidget::update();
  return;
}
