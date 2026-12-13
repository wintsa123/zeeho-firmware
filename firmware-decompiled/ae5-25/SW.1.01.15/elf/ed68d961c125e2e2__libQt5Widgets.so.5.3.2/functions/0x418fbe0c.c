// 功能：功能未能确认；可见对 setUpLayout、QWidget::event 的调用。
// 名称：event
// 地址：0x418fbe0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::event(QEvent*) */

void __thiscall QTabWidget::event(QTabWidget *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 0x4c) {
    setUpLayout(this,false);
  }
  QWidget::event((QWidget *)this,param_1);
  return;
}
