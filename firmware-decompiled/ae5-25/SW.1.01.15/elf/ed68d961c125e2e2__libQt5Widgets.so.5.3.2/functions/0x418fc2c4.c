// 功能：实现 dragEnterEvent：处理相关业务逻辑；调用 QTextEdit::dragEnterEvent、FUN_418fe74e，读写参数对象字段，返回处理结果。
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
