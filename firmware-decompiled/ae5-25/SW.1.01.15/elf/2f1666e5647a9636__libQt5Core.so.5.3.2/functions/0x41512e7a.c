// 功能：功能未能确认；可见对 QString::replace 的调用。
// 名称：QStringList_replaceInStrings
// 地址：0x41512e7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_replaceInStrings(QStringList*, QRegExp const&, QString const&) */

void QtPrivate::QStringList_replaceInStrings(QStringList *param_1,QRegExp *param_2,QString *param_3)

{
  int iVar1;
  QString *this;
  int iVar2;

  for (iVar2 = 0; iVar1 = FUN_41513156(param_1), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    this = (QString *)FUN_415131ae(param_1,iVar2);
    QString::replace(this,param_2,param_3);
  }
  return;
}
