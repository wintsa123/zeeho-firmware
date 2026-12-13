// 功能：QMessageBox：添加 Button。
// 名称：addButton
// 地址：0x41919e58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::addButton(QString const&, QMessageBox::ButtonRole) */

QPushButton * __thiscall
QMessageBox::addButton(QMessageBox *this,QString *param_1,undefined4 param_3)

{
  QPushButton *this_00;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  this_00 = operator_new(0x18);
  QPushButton::QPushButton(this_00,param_1,(QWidget *)0x0);
  addButton(this,this_00,param_3);
  FUN_41919014(uVar1);
  return this_00;
}
