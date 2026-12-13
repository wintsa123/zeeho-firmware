// 功能：QCalendarWidget：显示 PreviousMonth。
// 名称：showPreviousMonth
// 地址：0x418c680a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::showPreviousMonth() */

void __thiscall QCalendarWidget::showPreviousMonth(QCalendarWidget *this)

{
  int iVar1;
  int iVar2;

  iVar1 = yearShown(this);
  iVar2 = monthShown(this);
  if (iVar2 == 1) {
    iVar1 = iVar1 + -1;
    iVar2 = 0xc;
  }
  else {
    iVar2 = iVar2 + -1;
  }
  setCurrentPage(this,iVar1,iVar2);
  return;
}
