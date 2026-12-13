// 功能：QDockWidget：关闭 Event。
// 名称：closeEvent
// 地址：0x418d5f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::closeEvent(QCloseEvent*) */

QCloseEvent * QDockWidget::closeEvent(QCloseEvent *param_1)

{
  int in_r1;

  if (*(int *)(*(int *)(param_1 + 4) + 0x100) != 0) {
    FUN_418d5c20(*(int *)(param_1 + 4),1);
  }
  *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
  return param_1;
}
