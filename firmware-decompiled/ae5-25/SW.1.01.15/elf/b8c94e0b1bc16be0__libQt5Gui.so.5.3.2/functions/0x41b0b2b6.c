// 功能：功能未能确认；可见对 QString::toLower、QtPrivate::QStringList_contains 的调用。
// 名称：insertSubstitution
// 地址：0x41b0b2b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::insertSubstitution(QString const&, QString const&) */

void __thiscall QFont::insertSubstitution(QFont *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQStack_1c;
  QString *pQStack_18;

  pQStack_1c = param_1;
  pQStack_18 = param_2;
  uVar1 = FUN_41b0939a();
  QString::toLower();
  uVar1 = FUN_41b0c044(uVar1,&pQStack_1c);
  FUN_41ad6ade(&pQStack_1c);
  QString::toLower();
  iVar2 = QtPrivate::QStringList_contains(uVar1,&pQStack_1c,1);
  if (iVar2 == 0) {
    FUN_41ad6cfe(uVar1,&pQStack_1c);
  }
  FUN_41ad6ade(&pQStack_1c);
  return;
}
