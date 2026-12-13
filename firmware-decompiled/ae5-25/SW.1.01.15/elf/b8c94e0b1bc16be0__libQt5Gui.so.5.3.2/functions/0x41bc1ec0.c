// 功能：发出 QTextDocument 的 contentsChanged 信号。
// 名称：contentsChanged
// 地址：0x41bc1ec0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::contentsChanged() */

void __thiscall QTextDocument::contentsChanged(QTextDocument *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
