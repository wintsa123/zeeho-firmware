// 功能：实现 event：处理相关业务逻辑；调用 QRadioButton::event、QWidgetPrivate::setLayoutItemMargins、QAbstractButton::event，根据条件分支处理，读写参数对象字段，返回处理结果。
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
