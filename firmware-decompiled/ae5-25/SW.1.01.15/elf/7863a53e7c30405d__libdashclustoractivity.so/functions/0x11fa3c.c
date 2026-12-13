// 功能：Music：显示 Event。
// 名称：showEvent
// 地址：0x11fa3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::showEvent(QShowEvent*) */

void Music::showEvent(QShowEvent *param_1)

{
  if ((*(int *)(param_1 + 0x98) != 2) || (*(int *)(param_1 + 0x44) != 1)) {
    return;
  }
  UpdatePlayStatus((Music *)param_1,param_1 + 0xa4);
  if (*(int *)(*(int *)(param_1 + 0x90) + 8) < 0) {
    QTimer::start(*(int *)(param_1 + 0x90));
  }
  QWidget::update();
  return;
}
