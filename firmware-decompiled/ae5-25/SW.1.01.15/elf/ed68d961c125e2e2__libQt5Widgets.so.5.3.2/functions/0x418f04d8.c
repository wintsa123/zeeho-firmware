// 功能：功能未能确认；可见对 QWidget::event 的调用。
// 名称：event
// 地址：0x418f04d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::event(QEvent*) */

void __thiscall QProgressBar::event(QProgressBar *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 0x58) {
    FUN_418efc10(*(undefined4 *)(this + 4));
  }
  else if (*(short *)(param_1 + 8) == 100) {
    FUN_418f056a();
  }
  QWidget::event((QWidget *)this,param_1);
  return;
}
