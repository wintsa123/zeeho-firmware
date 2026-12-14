// 功能：实现 hitButton：处理相关业务逻辑；调用 QRadioButton::hitButton、QStyleOptionButton::QStyleOptionButton、initStyleOption、QWidget::style、QRect::contains，返回处理结果。
// 名称：hitButton
// 地址：0x418f142a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::hitButton(QPoint const&) const */

undefined4 __thiscall QRadioButton::hitButton(QRadioButton *this,QPoint *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  QPoint aQStack_6c [16];
  QStyleOptionButton aQStack_5c [72];

  QStyleOptionButton::QStyleOptionButton(aQStack_5c);
  initStyleOption(this,aQStack_5c);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x60))(aQStack_6c,piVar1,9,aQStack_5c,this);
  uVar2 = QRect::contains(aQStack_6c,SUB41(param_1,0));
  FUN_418a7e88(aQStack_5c);
  return uVar2;
}
