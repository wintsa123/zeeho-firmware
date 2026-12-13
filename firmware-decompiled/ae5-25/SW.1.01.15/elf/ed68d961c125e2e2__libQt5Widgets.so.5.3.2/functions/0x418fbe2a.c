// 功能：功能未能确认；可见对 setUpLayout、QWidget::changeEvent 的调用。
// 名称：changeEvent
// 地址：0x418fbe2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::changeEvent(QEvent*) */

void __thiscall QTabWidget::changeEvent(QTabWidget *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    setUpLayout(this,false);
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
