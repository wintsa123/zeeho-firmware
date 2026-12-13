// 功能：将调用转交给 QWindowPrivate::create。
// 名称：create
// 地址：0x41ae5474
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::create() */

void __thiscall QWindow::create(QWindow *this)

{
  QWindowPrivate::create(*(QWindowPrivate **)(this + 4),false);
  return;
}
