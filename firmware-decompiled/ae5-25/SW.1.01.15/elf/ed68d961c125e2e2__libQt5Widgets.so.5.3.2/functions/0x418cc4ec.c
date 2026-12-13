// 功能：构造 QComboBox 对象。
// 名称：QComboBox
// 地址：0x418cc4ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::QComboBox(QComboBoxPrivate&, QWidget*) */

QComboBox * __thiscall
QComboBox::QComboBox(QComboBox *this,QComboBoxPrivate *param_1,QWidget *param_2)

{
  QWidget::QWidget();
  *(undefined ***)this = &PTR_metaObject_41a298e0;
  *(undefined ***)(this + 8) = &PTR__QComboBox_41a299b8;
  FUN_418cc444(*(undefined4 *)(this + 4));
  return this;
}
