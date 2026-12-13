// 功能：构造 QAbstractButton 对象。
// 名称：QAbstractButton
// 地址：0x418bee80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::QAbstractButton(QAbstractButtonPrivate&, QWidget*) */

QAbstractButton * __thiscall
QAbstractButton::QAbstractButton
          (QAbstractButton *this,QAbstractButtonPrivate *param_1,QWidget *param_2)

{
  QWidget::QWidget();
  *(undefined ***)this = &PTR_metaObject_41a30b5c;
  *(undefined **)(this + 8) = &DAT_41a30c38;
  FUN_418bedcc(*(undefined4 *)(this + 4));
  return this;
}
