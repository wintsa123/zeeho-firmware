// 功能：功能未能确认；可见对 QString::toLocal8Bit_helper、QCoreApplication::translate 的调用。
// 名称：localizedActionName
// 地址：0x41ad5a88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleActionInterface::localizedActionName(QString const&) const */

QString * QAccessibleActionInterface::localizedActionName(QString *param_1)

{
  int iVar1;
  int *in_r2;
  QArrayData *in_r3;
  int local_10;
  QArrayData *local_c;

  local_10 = *in_r2;
  local_c = in_r3;
  FUN_41ad6a76();
  QString::toLocal8Bit_helper((QChar *)&local_c,*(int *)(local_10 + 0xc) + local_10);
  QCoreApplication::translate
            ((char *)param_1,"QAccessibleActionInterface",
             (char *)(local_c + *(int *)(local_c + 0xc)),0);
  iVar1 = FUN_41ad6ab4(local_c);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_c,1,4);
  }
  FUN_41ad6ade(&local_10);
  return param_1;
}
