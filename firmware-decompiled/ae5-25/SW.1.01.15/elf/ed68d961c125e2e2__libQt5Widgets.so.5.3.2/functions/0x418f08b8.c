// 功能：构造 QPushButton 对象。
// 名称：QPushButton
// 地址：0x418f08b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::QPushButton(QString const&, QWidget*) */

QPushButton * __thiscall
QPushButton::QPushButton(QPushButton *this,QString *param_1,QWidget *param_2)

{
  QAbstractButtonPrivate *pQVar1;
  undefined4 uVar2;

  pQVar1 = operator_new(0x140);
  FUN_418f10d4();
  QAbstractButton::QAbstractButton((QAbstractButton *)this,pQVar1,param_2);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2af74;
  *(undefined ***)(this + 8) = &PTR__QPushButton_41a2b050;
  QAbstractButton::setText((QString *)this);
  FUN_418f084a(uVar2);
  return this;
}
