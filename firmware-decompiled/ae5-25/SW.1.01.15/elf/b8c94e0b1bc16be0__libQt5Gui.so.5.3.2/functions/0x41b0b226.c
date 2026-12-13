// 功能：功能未能确认；可见对 QString::toLower 的调用。
// 名称：substitutes
// 地址：0x41b0b226
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::substitutes(QString const&) */

QFont * __thiscall QFont::substitutes(QFont *this,QString *param_1)

{
  int *piVar1;
  int *piVar2;
  QString **ppQVar3;
  QFont *pQStack_20;
  QString *local_1c;

  pQStack_20 = this;
  local_1c = param_1;
  piVar1 = (int *)FUN_41b0939a();
  QString::toLower();
  local_1c = (QString *)&QListData::shared_null;
  if (*(int *)(*piVar1 + 0xc) != 0) {
    piVar2 = (int *)FUN_41b0bf0c(piVar1,&pQStack_20,0);
    if (*piVar2 != *piVar1) {
      ppQVar3 = (QString **)(*piVar2 + 0xc);
      goto LAB_41b0b256;
    }
  }
  ppQVar3 = &local_1c;
LAB_41b0b256:
  FUN_41ada9fe(this,ppQVar3);
  FUN_41ada9e8(&local_1c);
  FUN_41ad6ade(&pQStack_20);
  return this;
}
