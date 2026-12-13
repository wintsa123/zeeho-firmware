// 功能：功能未能确认；可见对 QWidget::layout、QMetaObject::cast 的调用。
// 名称：FUN_0001f6e4
// 地址：0x1f6e4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001f6e4(void)

{
  FUN_0001f668();
  QWidget::layout();
  QMetaObject::cast((QObject *)&QDockWidgetLayout::staticMetaObject);
  return;
}
