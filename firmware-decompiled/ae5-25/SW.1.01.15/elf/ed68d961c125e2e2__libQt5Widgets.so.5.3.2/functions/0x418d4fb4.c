// 功能：QDockWidgetLayout：设置 VerticalTitleBar。
// 名称：setVerticalTitleBar
// 地址：0x418d4fb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::setVerticalTitleBar(bool) */

void __thiscall QDockWidgetLayout::setVerticalTitleBar(QDockWidgetLayout *this,bool param_1)

{
  QWidget *this_00;

  if (this[0x10] == (QDockWidgetLayout)param_1) {
    return;
  }
  this[0x10] = (QDockWidgetLayout)param_1;
  (**(code **)(*(int *)this + 0x30))();
  this_00 = (QWidget *)QLayout::parentWidget((QLayout *)this);
  QWidget::update(this_00);
  return;
}
