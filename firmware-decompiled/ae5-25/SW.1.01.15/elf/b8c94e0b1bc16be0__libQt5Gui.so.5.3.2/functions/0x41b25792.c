// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_41b25792
// 地址：0x41b25792
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPen * FUN_41b25792(QPen *param_1,int param_2)

{
  int iVar1;
  QPen *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x4c) {
    pQVar2 = (QPen *)QVariant::constData();
    QPen::QPen(param_1,pQVar2);
  }
  else {
    QPen::QPen((QPen *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x4c);
    if (iVar1 == 0) {
      QPen::QPen(param_1);
    }
    else {
      QPen::QPen(param_1,(QPen *)&iStack_14);
    }
    QPen::~QPen((QPen *)&iStack_14);
  }
  return param_1;
}
