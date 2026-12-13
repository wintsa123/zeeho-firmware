// 功能：构造 QCommandLinkButton 对象。
// 名称：QCommandLinkButton
// 地址：0x418ce574
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::QCommandLinkButton(QWidget*) */

QCommandLinkButton * __thiscall
QCommandLinkButton::QCommandLinkButton(QCommandLinkButton *this,QWidget *param_1)

{
  QPushButtonPrivate *pQVar1;

  pQVar1 = operator_new(0x154);
  FUN_418cea70();
  QPushButton::QPushButton((QPushButton *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a3143c;
  *(undefined ***)(this + 8) = &PTR__QCommandLinkButton_41a31518;
  FUN_418ce4e8(*(undefined4 *)(this + 4));
  return this;
}
