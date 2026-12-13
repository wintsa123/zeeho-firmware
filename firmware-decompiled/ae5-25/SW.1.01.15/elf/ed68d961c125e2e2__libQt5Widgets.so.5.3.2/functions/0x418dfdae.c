// 功能：功能未能确认；可见对 QWidget::focusInEvent 的调用。
// 名称：focusInEvent
// 地址：0x418dfdae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::focusInEvent(QFocusEvent*) */

void __thiscall QLabel::focusInEvent(QLabel *this,QFocusEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar1 + 0x15c) << 0x1b) < 0) {
    FUN_418dedc8(iVar1);
    FUN_418df064(iVar1,param_1);
  }
  QWidget::focusInEvent((QFocusEvent *)this);
  return;
}
