// 功能：QAbstractScrollArea：设置 CornerWidget。
// 名称：setCornerWidget
// 地址：0x41906518
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setCornerWidget(QWidget*) */

void __thiscall QAbstractScrollArea::setCornerWidget(QAbstractScrollArea *this,QWidget *param_1)

{
  QWidget *this_00;
  QAbstractScrollAreaPrivate *this_01;

  this_01 = *(QAbstractScrollAreaPrivate **)(this + 4);
  this_00 = *(QWidget **)(this_01 + 0x154);
  if (this_00 == param_1) {
    QAbstractScrollAreaPrivate::layoutChildren(this_01);
    return;
  }
  if (this_00 != (QWidget *)0x0) {
    QWidget::hide(this_00);
  }
  *(QWidget **)(this_01 + 0x154) = param_1;
  if ((param_1 != (QWidget *)0x0) && (this != *(QAbstractScrollArea **)(*(int *)(param_1 + 4) + 8)))
  {
    QWidget::setParent(param_1,(QWidget *)this);
  }
  QAbstractScrollAreaPrivate::layoutChildren(this_01);
  if (param_1 == (QWidget *)0x0) {
    return;
  }
  QWidget::show(param_1);
  return;
}
