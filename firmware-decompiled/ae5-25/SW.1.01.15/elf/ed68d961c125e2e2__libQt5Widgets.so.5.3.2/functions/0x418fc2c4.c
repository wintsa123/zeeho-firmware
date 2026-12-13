// 功能：功能未能确认；函数体调用了 FUN_418fe74e。
// 名称：dragEnterEvent
// 地址：0x418fc2c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::dragEnterEvent(QDragEnterEvent*) */

void QTextEdit::dragEnterEvent(QDragEnterEvent *param_1)

{
  *(byte *)(*(int *)(param_1 + 4) + 0x1b0) = *(byte *)(*(int *)(param_1 + 4) + 0x1b0) | 8;
  FUN_418fe74e();
  return;
}
