// 功能：QMessageBox：显示 Event。
// 名称：showEvent
// 地址：0x4191a69e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::showEvent(QShowEvent*) */

void __thiscall QMessageBox::showEvent(QMessageBox *this,QShowEvent *param_1)

{
  int iVar1;
  code *local_28;
  undefined4 local_24;
  QMessageBox *pQStack_20;
  undefined4 local_1c;

  iVar1 = *(int *)(this + 4);
  if (*(char *)(iVar1 + 0x181) != '\0') {
    addButton(this,0x400);
  }
  if (*(int *)(iVar1 + 0x178) != 0) {
    addButton(this,*(int *)(iVar1 + 0x178),3);
  }
  FUN_41919956(iVar1);
  FUN_41919014(iVar1);
  local_28 = QFont::QFont;
  local_24 = 2;
  local_1c = 0xffffffff;
  pQStack_20 = this;
  QAccessible::updateAccessibility((QAccessibleEvent *)&local_28);
  QDialog::showEvent((QDialog *)this,param_1);
  return;
}
