// 功能：功能未能确认；可见对 QWidgetPrivate::setLayoutItemMargins、QAbstractButton::event 的调用。
// 名称：event
// 地址：0x418f1534
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::event(QEvent*) */

void __thiscall QRadioButton::event(QRadioButton *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    QWidgetPrivate::setLayoutItemMargins(*(QWidgetPrivate **)(this + 4),0x27,0);
  }
  QAbstractButton::event((QAbstractButton *)this,param_1);
  return;
}
