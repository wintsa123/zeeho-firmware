// 功能：构造 QStyleOptionDockWidget 对象。
// 名称：QStyleOptionDockWidget
// 地址：0x41899594
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionDockWidget::QStyleOptionDockWidget() */

QStyleOptionDockWidget * __thiscall
QStyleOptionDockWidget::QStyleOptionDockWidget(QStyleOptionDockWidget *this)

{
  QStyleOption::QStyleOption((QStyleOption *)this,2,9);
  *(undefined4 **)(this + 0x30) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x34) = 0;
  return this;
}
