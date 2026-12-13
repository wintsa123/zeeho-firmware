// 功能：功能未能确认；函数体调用了 FUN_41917798。
// 名称：dragEnterEvent
// 地址：0x41914cf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::dragEnterEvent(QDragEnterEvent*) */

void QPlainTextEdit::dragEnterEvent(QDragEnterEvent *param_1)

{
  *(byte *)(*(int *)(param_1 + 4) + 0x1a8) = *(byte *)(*(int *)(param_1 + 4) + 0x1a8) | 8;
  FUN_41917798();
  return;
}
