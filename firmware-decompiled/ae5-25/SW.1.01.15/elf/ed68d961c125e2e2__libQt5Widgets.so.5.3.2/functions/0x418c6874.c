// 功能：QCalendarWidget：显示 SelectedDate。
// 名称：showSelectedDate
// 地址：0x418c6874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::showSelectedDate() */

void __thiscall QCalendarWidget::showSelectedDate(QCalendarWidget *this)

{
  int iVar1;
  int iVar2;

  selectedDate();
  iVar1 = QDate::year();
  iVar2 = QDate::month();
  setCurrentPage(this,iVar1,iVar2);
  return;
}
