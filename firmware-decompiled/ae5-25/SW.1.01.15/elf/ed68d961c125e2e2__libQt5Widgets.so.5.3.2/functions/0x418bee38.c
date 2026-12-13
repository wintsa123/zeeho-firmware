// 功能：构造 QAbstractButton 对象。
// 名称：QAbstractButton
// 地址：0x418bee38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::QAbstractButton(QWidget*) */

QAbstractButton * __thiscall
QAbstractButton::QAbstractButton(QAbstractButton *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x134);
  FUN_418becae(pvVar1,1);
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,0);
  *(undefined ***)this = &PTR_metaObject_41a30b5c;
  *(undefined **)(this + 8) = &DAT_41a30c38;
  FUN_418bedcc(*(undefined4 *)(this + 4));
  return this;
}
