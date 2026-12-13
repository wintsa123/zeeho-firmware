// 功能：功能未能确认；检查条件 param_2 == 3。
// 名称：interface_cast
// 地址：0x41922912
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::interface_cast(QAccessible::InterfaceType) */

QAccessibleWidget * __thiscall
QAccessibleWidget::interface_cast(QAccessibleWidget *this,int param_2)

{
  if (param_2 == 3) {
    this = this + 8;
  }
  else {
    this = (QAccessibleWidget *)0x0;
  }
  return this;
}
