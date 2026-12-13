// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_418cdc12
// 地址：0x418cdc12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_418cdc12(QPixmap *param_1,int param_2)

{
  int iVar1;
  QPixmap *pQVar2;
  QPixmap aQStack_28 [24];

  iVar1 = QVariant::userType();
  if (iVar1 == 0x41) {
    pQVar2 = (QPixmap *)QVariant::constData();
    QPixmap::QPixmap(param_1,pQVar2);
  }
  else {
    QPixmap::QPixmap(aQStack_28);
    iVar1 = QVariant::convert(param_2,(void *)0x41);
    if (iVar1 == 0) {
      QPixmap::QPixmap(param_1);
    }
    else {
      QPixmap::QPixmap(param_1,aQStack_28);
    }
    QPixmap::~QPixmap(aQStack_28);
  }
  return param_1;
}
