// 功能：功能未能确认；可见对 QRegExp::exactMatch 的调用。
// 名称：QStringList_lastIndexOf
// 地址：0x41512d66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_lastIndexOf(QStringList const*, QRegExp&, int) */

int QtPrivate::QStringList_lastIndexOf(QStringList *param_1,QRegExp *param_2,int param_3)

{
  int iVar1;
  QString *pQVar2;

  iVar1 = FUN_41513156();
  if (param_3 < 0) {
    param_3 = param_3 + iVar1;
  }
  else if (iVar1 <= param_3) {
    param_3 = iVar1 + -1;
  }
  while( true ) {
    if (param_3 < 0) {
      return -1;
    }
    pQVar2 = (QString *)FUN_414f55d0(param_1,param_3);
    iVar1 = QRegExp::exactMatch(param_2,pQVar2);
    if (iVar1 != 0) break;
    param_3 = param_3 + -1;
  }
  return param_3;
}
