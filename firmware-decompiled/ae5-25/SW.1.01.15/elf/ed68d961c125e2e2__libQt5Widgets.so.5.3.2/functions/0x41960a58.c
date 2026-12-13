// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_41960a58
// 地址：0x41960a58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCursor * FUN_41960a58(QCursor *param_1,int param_2)

{
  int iVar1;
  QCursor *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x4a) {
    pQVar2 = (QCursor *)QVariant::constData();
    QCursor::QCursor(param_1,pQVar2);
  }
  else {
    QCursor::QCursor((QCursor *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x4a);
    if (iVar1 == 0) {
      QCursor::QCursor(param_1);
    }
    else {
      QCursor::QCursor(param_1,(QCursor *)&iStack_14);
    }
    QCursor::~QCursor((QCursor *)&iStack_14);
  }
  return param_1;
}
