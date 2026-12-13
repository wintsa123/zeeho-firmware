// 功能：功能未能确认；可见对 QWidget::changeEvent 的调用。
// 名称：changeEvent
// 地址：0x418dda7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFrame::changeEvent(QEvent*) */

void __thiscall QFrame::changeEvent(QFrame *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    FUN_418dd8b2(*(undefined4 *)(this + 4));
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
