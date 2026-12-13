// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_418e7078
// 地址：0x418e7078
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e7078(void)

{
  QMetaObject::cast((QObject *)&QToolBar::staticMetaObject);
  return;
}
