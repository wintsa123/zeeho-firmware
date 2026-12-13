// 功能：QCalendarWidget：显示 NextMonth。
// 名称：showNextMonth
// 地址：0x418c67e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::showNextMonth() */

void __thiscall QCalendarWidget::showNextMonth(QCalendarWidget *this)

{
  int iVar1;
  int iVar2;

  iVar1 = yearShown(this);
  iVar2 = monthShown(this);
  if (iVar2 == 0xc) {
    iVar1 = iVar1 + 1;
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 + 1;
  }
  setCurrentPage(this,iVar1,iVar2);
  return;
}
