// 功能：功能未能确认；可见对 QAccessibleWidget::state、QMetaObject::cast 的调用。
// 名称：FUN_0001bd70
// 地址：0x1bd70
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

byte * FUN_0001bd70(byte *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  QAccessibleWidget::state();
  FUN_0001bd48(param_2);
  iVar1 = QMetaObject::cast((QObject *)&QCheckBox::staticMetaObject);
  iVar2 = QAbstractButton::isCheckable();
  if (iVar2 != 0) {
    *param_1 = *param_1 | 0x20;
  }
  iVar2 = QAbstractButton::isChecked();
  if (iVar2 == 0) {
    if ((iVar1 == 0) || (iVar1 = QCheckBox::checkState(), iVar1 != 1)) goto LAB_0001bdb6;
    bVar3 = *param_1 | 0x80;
  }
  else {
    bVar3 = *param_1 | 0x40;
  }
  *param_1 = bVar3;
LAB_0001bdb6:
  iVar1 = QAbstractButton::isDown();
  if (iVar1 != 0) {
    *param_1 = *param_1 | 0x10;
  }
  iVar1 = QMetaObject::cast((QObject *)&QPushButton::staticMetaObject);
  if (iVar1 != 0) {
    iVar1 = QPushButton::isDefault();
    if (iVar1 != 0) {
      param_1[1] = param_1[1] | 4;
    }
    iVar1 = QPushButton::menu();
    if (iVar1 != 0) {
      param_1[3] = param_1[3] | 0x10;
    }
  }
  return param_1;
}
