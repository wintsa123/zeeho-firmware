// 功能：功能未能确认；可见对 QWidgetLineControl::isRedoAvailable 的调用。
// 名称：isRedoAvailable
// 地址：0x418e1f62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::isRedoAvailable() const */

void QLineEdit::isRedoAvailable(void)

{
  int in_r0;

  QWidgetLineControl::isRedoAvailable(*(QWidgetLineControl **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
