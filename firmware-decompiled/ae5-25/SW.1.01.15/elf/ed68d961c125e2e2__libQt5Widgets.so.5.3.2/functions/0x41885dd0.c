// 功能：功能未能确认；可见对 setAttribute、QWidgetPrivate::createWinId 的调用。
// 名称：winId
// 地址：0x41885dd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::winId() const */

int __thiscall QWidget::winId(QWidget *this)

{
  int iVar1;

  iVar1 = FUN_418739be(this,0x3c);
  if ((iVar1 == 0) || (iVar1 = **(int **)(this + 0x14), iVar1 == 0)) {
    setAttribute(this,100,1);
    QWidgetPrivate::createWinId(*(QWidgetPrivate **)(this + 4),0);
    iVar1 = **(int **)(this + 0x14);
  }
  return iVar1;
}
