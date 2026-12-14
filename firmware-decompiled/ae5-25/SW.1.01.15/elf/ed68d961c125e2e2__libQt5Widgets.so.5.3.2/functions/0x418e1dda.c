// 功能：实现 cursorWordForward：处理相关业务逻辑；调用 QLineEdit::cursorWordForward、QTextLayout::nextCursorPosition、QWidgetLineControl::moveCursor，读写参数对象字段，返回处理结果。
// 名称：cursorWordForward
// 地址：0x418e1dda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::cursorWordForward(bool) */

void QLineEdit::cursorWordForward(bool param_1)

{
  int iVar1;
  bool in_r1;
  QWidgetLineControl *this;

  this = *(QWidgetLineControl **)(*(int *)(param_1 + 4) + 0x100);
  iVar1 = QTextLayout::nextCursorPosition(this + 0x84,*(undefined4 *)(this + 0x14),1);
  QWidgetLineControl::moveCursor(this,iVar1,in_r1);
  return;
}
