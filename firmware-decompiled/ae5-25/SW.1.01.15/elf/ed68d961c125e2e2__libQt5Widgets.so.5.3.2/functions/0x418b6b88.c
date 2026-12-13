// 功能：功能未能确认；可见对 QVariant::userType、QMetaType::typeFlags 的调用。
// 名称：FUN_418b6b88
// 地址：0x418b6b88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b6b88(int param_1)

{
  int iVar1;

  iVar1 = QVariant::userType();
  iVar1 = QMetaType::typeFlags(iVar1);
  if (-1 < iVar1 << 0x1c) {
    iVar1 = QVariant::userType();
    if (iVar1 == 0x27) {
      QVariant::constData();
    }
    else {
      QVariant::convert(param_1,(void *)0x27);
    }
  }
  QMetaObject::cast((QObject *)&QObject::staticMetaObject);
  return;
}
