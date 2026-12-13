// 功能：构造 QAbstractSpinBox 对象。
// 名称：QAbstractSpinBox
// 地址：0x418c2140
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::QAbstractSpinBox(QWidget*) */

QAbstractSpinBox * __thiscall
QAbstractSpinBox::QAbstractSpinBox(QAbstractSpinBox *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x1c0);
  FUN_418c1262();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a29060;
  *(undefined ***)(this + 8) = &PTR__QAbstractSpinBox_41a29144;
  FUN_418c205c(*(undefined4 *)(this + 4));
  return this;
}
