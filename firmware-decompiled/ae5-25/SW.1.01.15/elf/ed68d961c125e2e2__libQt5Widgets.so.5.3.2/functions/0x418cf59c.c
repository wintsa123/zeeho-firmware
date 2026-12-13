// 功能：QDateTimeEdit：设置 CalendarPopup。
// 名称：setCalendarPopup
// 地址：0x418cf59c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::setCalendarPopup(bool) */

void __thiscall QDateTimeEdit::setCalendarPopup(QDateTimeEdit *this,bool param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  if ((bool)*(char *)((int)piVar1 + 0x262) == param_1) {
    return;
  }
  QWidget::setAttribute(this,0x58,!param_1);
  *(bool *)((int)piVar1 + 0x262) = param_1;
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  QWidget::update((QWidget *)this);
  return;
}
