// 功能：功能未能确认；可见对 QWidgetPrivate::setLayoutItemMargins、QAbstractSpinBox::event 的调用。
// 名称：event
// 地址：0x418f3500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::event(QEvent*) */

void __thiscall QSpinBox::event(QSpinBox *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    QWidgetPrivate::setLayoutItemMargins(*(QWidgetPrivate **)(this + 4),0x29,0);
  }
  QAbstractSpinBox::event((QEvent *)this);
  return;
}
