// 功能：功能未能确认；可见对 QPersistentModelIndex、QWidgetPrivate 的调用。
// 名称：FUN_418cd7e0
// 地址：0x418cd7e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418cd7e0(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418cd7e0_1_41a298bc;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x160));
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x15c));
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
