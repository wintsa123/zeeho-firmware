// 功能：发出 QLineEdit 的 returnPressed 信号。
// 名称：returnPressed
// 地址：0x418e1858
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::returnPressed() */

void __thiscall QLineEdit::returnPressed(QLineEdit *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
