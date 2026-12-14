// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::text、QAccessibleWidget::widget、QGroupBox::title、qt_accStripAmp、FUN_0001b912，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bcd4
// 地址：0x1bcd4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_0001bcd4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piStack_18;
  int local_14;

  piStack_18 = param_1;
  local_14 = param_2;
  QAccessibleWidget::text();
  if (*(int *)(*param_1 + 4) == 0 && param_3 == 0) {
    QAccessibleWidget::widget();
    QGroupBox::title();
    qt_accStripAmp((QString *)&local_14);
    iVar1 = *param_1;
    *param_1 = local_14;
    local_14 = iVar1;
    FUN_0001b912((QString *)&local_14);
    FUN_0001b912(&piStack_18);
  }
  return param_1;
}
