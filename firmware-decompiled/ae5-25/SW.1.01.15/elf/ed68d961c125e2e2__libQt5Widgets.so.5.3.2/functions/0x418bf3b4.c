// 功能：功能未能确认；可见对 QWidget::isEnabled、QWidget::focusPolicy 的调用。
// 名称：animateClick
// 地址：0x418bf3b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::animateClick(int) */

void __thiscall QAbstractButton::animateClick(QAbstractButton *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QWidget::isEnabled();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(this + 4);
  if (((int)((uint)*(byte *)(iVar1 + 0x110) << 0x1f) < 0) &&
     (iVar2 = QWidget::focusPolicy((QWidget *)this), iVar2 << 0x1e < 0)) {
    QWidget::setFocus((QWidget *)this,7);
  }
  setDown(this,true);
  QWidget::repaint((QWidget *)this);
  QCoreApplication::flush();
  if (*(int *)(iVar1 + 0x11c) == 0) {
    FUN_418bf362(iVar1);
  }
  QBasicTimer::start(iVar1 + 0x11c,(QObject *)param_1);
  return;
}
