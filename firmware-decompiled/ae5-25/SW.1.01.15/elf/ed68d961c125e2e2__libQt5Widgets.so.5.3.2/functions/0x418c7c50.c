// 功能：QCalendarWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x418c7c50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::qt_metacast(char const*) */

QCalendarWidget * __thiscall QCalendarWidget::qt_metacast(QCalendarWidget *this,char *param_1)

{
  QCalendarWidget *pQVar1;
  int iVar2;

  pQVar1 = (QCalendarWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QCalendarWidget");
    if (iVar2 != 0) {
      pQVar1 = (QCalendarWidget *)QWidget::qt_metacast((QWidget *)this,param_1);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
