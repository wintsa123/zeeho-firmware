// 功能：构造 QAbstractSpinBox 对象。
// 名称：QAbstractSpinBox
// 地址：0x418c2184
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::QAbstractSpinBox(QAbstractSpinBoxPrivate&, QWidget*) */

QAbstractSpinBox * __thiscall
QAbstractSpinBox::QAbstractSpinBox
          (QAbstractSpinBox *this,QAbstractSpinBoxPrivate *param_1,QWidget *param_2)

{
  QWidget::QWidget();
  *(undefined ***)this = &PTR_metaObject_41a29060;
  *(undefined ***)(this + 8) = &PTR__QAbstractSpinBox_41a29144;
  FUN_418c205c(*(undefined4 *)(this + 4));
  return this;
}
