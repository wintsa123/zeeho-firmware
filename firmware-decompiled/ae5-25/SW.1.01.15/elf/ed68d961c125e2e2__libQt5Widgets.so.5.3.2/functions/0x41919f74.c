// 功能：QMessageBox：设置 Icon。
// 名称：setIcon
// 地址：0x41919f74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setIcon(QMessageBox::Icon) */

void __thiscall QMessageBox::setIcon(QMessageBox *this,undefined4 param_2)

{
  int iVar1;
  QPixmap aQStack_30 [28];

  iVar1 = *(int *)(this + 4);
  FUN_41918e68(aQStack_30,param_2,this);
  setIconPixmap(this,aQStack_30);
  QPixmap::~QPixmap(aQStack_30);
  *(undefined4 *)(iVar1 + 0x158) = param_2;
  return;
}
