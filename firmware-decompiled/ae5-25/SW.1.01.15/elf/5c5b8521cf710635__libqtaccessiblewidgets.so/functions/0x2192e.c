// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast，读写参数对象字段。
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
