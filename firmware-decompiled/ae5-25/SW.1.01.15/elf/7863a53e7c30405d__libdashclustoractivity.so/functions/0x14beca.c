// 功能：功能未能确认；可见对 getHaveNextPage、QWidget::update 的调用。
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
