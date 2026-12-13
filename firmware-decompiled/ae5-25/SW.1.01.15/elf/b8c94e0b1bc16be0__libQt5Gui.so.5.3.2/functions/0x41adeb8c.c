// 功能：发出 QGuiApplication 的 lastWindowClosed 信号。
// 名称：lastWindowClosed
// 地址：0x41adeb8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::lastWindowClosed() */

void __thiscall QGuiApplication::lastWindowClosed(QGuiApplication *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
