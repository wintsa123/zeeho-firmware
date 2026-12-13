// 功能：QTextDocument：设置 DefaultCursorMoveStyle。
// 名称：setDefaultCursorMoveStyle
// 地址：0x41b28232
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setDefaultCursorMoveStyle(Qt::CursorMoveStyle) */

void __thiscall QTextDocument::setDefaultCursorMoveStyle(QTextDocument *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0xd0) = param_2;
  return;
}
