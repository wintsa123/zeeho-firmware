// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f668、QWidget::layout、QMetaObject::cast。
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
