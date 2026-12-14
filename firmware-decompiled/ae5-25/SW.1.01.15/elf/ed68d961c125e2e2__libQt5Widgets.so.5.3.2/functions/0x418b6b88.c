// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QMetaType::typeFlags、QVariant::constData、QVariant::convert、QMetaObject::cast，根据条件分支处理。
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
