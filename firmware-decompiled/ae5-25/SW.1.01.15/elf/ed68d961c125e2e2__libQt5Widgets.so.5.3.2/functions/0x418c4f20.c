// 功能：QCalendarWidget：设置 FirstDayOfWeek。
// 名称：setFirstDayOfWeek
// 地址：0x418c4f20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setFirstDayOfWeek(Qt::DayOfWeek) */

void __thiscall QCalendarWidget::setFirstDayOfWeek(QCalendarWidget *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar1 + 0x100) + 0x30) == param_2) {
    return;
  }
  FUN_418c4958();
  FUN_418c4d74(iVar1);
  return;
}
