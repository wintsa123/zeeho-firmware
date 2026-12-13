// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_00024108
// 地址：0x24108
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00024108(void)

{
  QMetaObject::cast((QObject *)&QTreeView::staticMetaObject);
  return;
}
