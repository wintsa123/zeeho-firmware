// 功能：功能未能确认；可见对 QVariant::userType、QMetaType::typeFlags 的调用。
// 名称：FUN_41971a18
// 地址：0x41971a18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41971a18(int param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;

  iVar1 = QVariant::userType();
  iVar1 = QMetaType::typeFlags(iVar1);
  if (-1 < iVar1 << 0x1c) {
    pvVar2 = (void *)FUN_41971968();
    pvVar3 = (void *)QVariant::userType();
    if (pvVar2 == pvVar3) {
      QVariant::constData();
    }
    else {
      QVariant::convert(param_1,pvVar2);
    }
  }
  QMetaObject::cast((QObject *)&QGraphicsScene::staticMetaObject);
  return;
}
