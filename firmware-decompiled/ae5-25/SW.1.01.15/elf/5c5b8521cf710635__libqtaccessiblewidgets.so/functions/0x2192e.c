// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_0002192e
// 地址：0x2192e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0002192e(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1 + 4);
  QMetaObject::cast((QObject *)&QAbstractItemView::staticMetaObject);
  return;
}
