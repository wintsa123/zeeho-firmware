// 功能：构造 QDoubleSpinBox 对象。
// 名称：QDoubleSpinBox
// 地址：0x418f36ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::QDoubleSpinBox(QWidget*) */

QDoubleSpinBox * __thiscall QDoubleSpinBox::QDoubleSpinBox(QDoubleSpinBox *this,QWidget *param_1)

{
  QAbstractSpinBoxPrivate *pQVar1;

  pQVar1 = operator_new(0x1d8);
  FUN_418f3654();
  QAbstractSpinBox::QAbstractSpinBox((QAbstractSpinBox *)this,pQVar1,param_1);
  *(undefined ***)(this + 8) = &PTR__QDoubleSpinBox_41a32484;
  *(undefined ***)this = &PTR_metaObject_41a32398;
  QWidget::setInputMethodHints(*(undefined4 *)(*(int *)(this + 4) + 4),0x20000);
  return this;
}
