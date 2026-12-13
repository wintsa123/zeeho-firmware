// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_000240e8
// 地址：0x240e8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_000240e8(void)

{
  QMetaObject::cast((QObject *)&QTableView::staticMetaObject);
  return;
}
