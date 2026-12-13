// 功能：将调用转交给 QMetaObject::cast。
// 名称：FUN_41917778
// 地址：0x41917778
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41917778(void)

{
  QMetaObject::cast((QObject *)&QPlainTextDocumentLayout::staticMetaObject);
  return;
}
