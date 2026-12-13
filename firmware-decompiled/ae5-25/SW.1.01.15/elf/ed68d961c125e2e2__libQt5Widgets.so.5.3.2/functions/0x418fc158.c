// 功能：发出 QTextEdit 的 selectionChanged 信号。
// 名称：selectionChanged
// 地址：0x418fc158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::selectionChanged() */

void __thiscall QTextEdit::selectionChanged(QTextEdit *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,(void **)0x0);
  return;
}
