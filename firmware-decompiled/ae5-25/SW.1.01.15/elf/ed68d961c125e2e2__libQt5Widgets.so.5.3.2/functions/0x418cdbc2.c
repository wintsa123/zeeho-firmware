// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_418cdbc2
// 地址：0x418cdbc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_418cdbc2(QBrush *param_1,int param_2)

{
  int iVar1;
  QBrush *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x42) {
    pQVar2 = (QBrush *)QVariant::constData();
    QBrush::QBrush(param_1,pQVar2);
  }
  else {
    QBrush::QBrush((QBrush *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x42);
    if (iVar1 == 0) {
      QBrush::QBrush(param_1);
    }
    else {
      QBrush::QBrush(param_1,(QBrush *)&iStack_14);
    }
    QBrush::~QBrush((QBrush *)&iStack_14);
  }
  return param_1;
}
