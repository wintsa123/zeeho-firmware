// 功能：发出 QWindow 的 activeChanged 信号。
// 名称：activeChanged
// 地址：0x41ae47d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::activeChanged() */

void __thiscall QWindow::activeChanged(QWindow *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe,(void **)0x0);
  return;
}
