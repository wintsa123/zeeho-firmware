// 功能：功能未能确认；可见对 QWidget::setParent 的调用。
// 名称：takeWidget
// 地址：0x41908800
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::takeWidget() */

QWidget * __thiscall QScrollArea::takeWidget(QScrollArea *this)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  this_00 = (QWidget *)FUN_4186e0fe(iVar1 + 0x18c);
  FUN_4186e10c(iVar1 + 0x18c,0);
  if (this_00 != (QWidget *)0x0) {
    QWidget::setParent(this_00,(QWidget *)0x0);
  }
  return this_00;
}
