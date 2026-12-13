// 功能：QWidget：设置 WindowModified。
// 名称：setWindowModified
// 地址：0x41885bc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowModified(bool) */

void __thiscall QWidget::setWindowModified(QWidget *this,bool param_1)

{
  QWidgetPrivate *this_00;
  QEvent aQStack_1c [16];

  this_00 = *(QWidgetPrivate **)(this + 4);
  setAttribute(this,0x29,param_1);
  QWidgetPrivate::setWindowModified_helper(this_00);
  QEvent::QEvent(aQStack_1c,0x66);
  QCoreApplication::sendEvent((QObject *)this,aQStack_1c);
  QEvent::~QEvent(aQStack_1c);
  return;
}
