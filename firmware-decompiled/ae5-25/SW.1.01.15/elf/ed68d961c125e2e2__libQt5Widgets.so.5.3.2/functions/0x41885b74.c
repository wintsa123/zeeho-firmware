// 功能：功能未能确认；可见对 QCursor、setAttribute 的调用。
// 名称：unsetCursor
// 地址：0x41885b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::unsetCursor() */

void QWidget::unsetCursor(void)

{
  QObject *in_r0;
  QWidgetPrivate *this;
  QCursor *this_00;
  QEvent aQStack_1c [12];

  this = *(QWidgetPrivate **)(in_r0 + 4);
  if (*(int *)(this + 0x40) != 0) {
    this_00 = *(QCursor **)(*(int *)(this + 0x40) + 0xc);
    if (this_00 != (QCursor *)0x0) {
      QCursor::~QCursor(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(*(int *)(this + 0x40) + 0xc) = 0;
  }
  if ((*(uint *)(*(int *)(in_r0 + 0x14) + 8) & 1) == 0) {
    setAttribute();
  }
  QWidgetPrivate::unsetCursor_sys(this);
  QEvent::QEvent(aQStack_1c,0xb7);
  QCoreApplication::sendEvent(in_r0,aQStack_1c);
  QEvent::~QEvent(aQStack_1c);
  return;
}
