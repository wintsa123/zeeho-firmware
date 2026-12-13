// 功能：构造 QLabel 对象。
// 名称：QLabel
// 地址：0x418df404
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::QLabel(QString const&, QWidget*, QFlags<Qt::WindowType>) */

QLabel * __thiscall
QLabel::QLabel(QLabel *this,undefined4 param_2_00,undefined4 param_2,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = param_4;
  pvVar1 = operator_new(0x178);
  FUN_418e04c0();
  QFrame::QFrame((QFrame *)this,pvVar1,param_2,param_4,uVar2);
  *(undefined ***)this = &PTR_metaObject_41a2a6b4;
  *(undefined ***)(this + 8) = &PTR__QLabel_41a2a784;
  FUN_418df106(*(undefined4 *)(this + 4));
  setText((QString *)this);
  return this;
}
