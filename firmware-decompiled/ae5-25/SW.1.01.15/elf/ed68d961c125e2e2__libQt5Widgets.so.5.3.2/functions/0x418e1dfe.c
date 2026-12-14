// 功能：实现 cursorWordBackward：处理相关业务逻辑；调用 QLineEdit::cursorWordBackward、QTextLayout::previousCursorPosition、QWidgetLineControl::moveCursor，读写参数对象字段，返回处理结果。
// 名称：cursorWordBackward
// 地址：0x418e1dfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::cursorWordBackward(bool) */

void QLineEdit::cursorWordBackward(bool param_1)

{
  int iVar1;
  bool in_r1;
  QWidgetLineControl *this;

  this = *(QWidgetLineControl **)(*(int *)(param_1 + 4) + 0x100);
  iVar1 = QTextLayout::previousCursorPosition(this + 0x84,*(undefined4 *)(this + 0x14),1);
  QWidgetLineControl::moveCursor(this,iVar1,in_r1);
  return;
}
