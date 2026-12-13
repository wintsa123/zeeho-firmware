// 功能：发出 QAbstractItemModel 的 layoutChanged 信号。
// 名称：layoutChanged
// 地址：0x415da724
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::layoutChanged(QList<QPersistentModelIndex> const&,
   QAbstractItemModel::LayoutChangeHint) */

void QAbstractItemModel::layoutChanged(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,3,&local_14);
  return;
}
