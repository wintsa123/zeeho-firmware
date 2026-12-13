// 功能：QCalendarWidget：设置 VerticalHeaderFormat。
// 名称：setVerticalHeaderFormat
// 地址：0x418c4ea0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setVerticalHeaderFormat(QCalendarWidget::VerticalHeaderFormat) */

void __thiscall QCalendarWidget::setVerticalHeaderFormat(QCalendarWidget *this,int param_2)

{
  QWidget *this_00;
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((bool)*(char *)(*(int *)(iVar1 + 0x100) + 0x38) == (param_2 == 1)) {
    return;
  }
  FUN_418c496e();
  *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
  this_00 = (QWidget *)QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar1 + 0x104));
  QWidget::update(this_00);
  QWidget::updateGeometry(*(QWidget **)(iVar1 + 0x104));
  return;
}
