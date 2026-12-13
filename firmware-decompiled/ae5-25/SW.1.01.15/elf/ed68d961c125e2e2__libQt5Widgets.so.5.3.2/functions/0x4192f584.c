// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_4192f584
// 地址：0x4192f584
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFont * FUN_4192f584(QFont *param_1,int param_2)

{
  int iVar1;
  QFont *pQVar2;
  QFont *pQStack_18;
  int iStack_14;

  pQStack_18 = param_1;
  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x40) {
    pQVar2 = (QFont *)QVariant::constData();
    QFont::QFont(param_1,pQVar2);
  }
  else {
    QFont::QFont((QFont *)&pQStack_18);
    iVar1 = QVariant::convert(param_2,(void *)0x40);
    if (iVar1 == 0) {
      QFont::QFont(param_1);
    }
    else {
      QFont::QFont(param_1,(QFont *)&pQStack_18);
    }
    QFont::~QFont((QFont *)&pQStack_18);
  }
  return param_1;
}
