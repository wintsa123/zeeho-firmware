// 功能：实现 isUndoAvailable：检查条件或比较数据并返回判断结果；调用 QLineEdit::isUndoAvailable、QWidgetLineControl::isUndoAvailable，返回处理结果。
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
