// 功能：QCalendarWidget：显示 Today。
// 名称：showToday
// 地址：0x418c689e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::showToday() */

void __thiscall QCalendarWidget::showToday(QCalendarWidget *this)

{
  int iVar1;
  int iVar2;

  QDate::currentDate();
  iVar1 = QDate::year();
  iVar2 = QDate::month();
  setCurrentPage(this,iVar1,iVar2);
  return;
}
