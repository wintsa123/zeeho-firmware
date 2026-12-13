// 功能：发出 QTextDocument 的 cursorPositionChanged 信号。
// 名称：cursorPositionChanged
// 地址：0x41bc1f9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::cursorPositionChanged(QTextCursor const&) */

void __thiscall QTextDocument::cursorPositionChanged(QTextDocument *this,QTextCursor *param_1)

{
  void *local_10;
  QTextCursor *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
