// 功能：功能未能确认；可见对 QWidgetLineControl::isUndoAvailable 的调用。
// 名称：isUndoAvailable
// 地址：0x418e1f58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::isUndoAvailable() const */

void QLineEdit::isUndoAvailable(void)

{
  int in_r0;

  QWidgetLineControl::isUndoAvailable(*(QWidgetLineControl **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
