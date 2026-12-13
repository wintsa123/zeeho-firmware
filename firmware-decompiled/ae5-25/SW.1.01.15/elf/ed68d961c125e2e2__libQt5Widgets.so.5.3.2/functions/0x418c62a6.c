// 功能：调用 QCalendarWidget::currentPageChanged 处理状态变化。
// 名称：FUN_418c62a6
// 地址：0x418c62a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c62a6(int param_1,int param_2,int param_3)

{
  int iVar1;
  QCalendarWidget *this;

  iVar1 = *(int *)(param_1 + 0x100);
  if ((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x2c) == param_3)) {
    return;
  }
  this = *(QCalendarWidget **)(param_1 + 4);
  FUN_418c4808(iVar1,param_2,param_3);
  FUN_418c4d0c(param_1);
  QCalendarWidget::currentPageChanged(this,param_2,param_3);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x124))();
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
  FUN_418c4d74(param_1);
  FUN_418c61dc(param_1);
  return;
}
