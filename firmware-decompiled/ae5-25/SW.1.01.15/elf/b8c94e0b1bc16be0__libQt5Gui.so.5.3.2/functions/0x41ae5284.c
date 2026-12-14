// 功能：实现 topLevelWindow：处理相关业务逻辑；调用 QWindowPrivate::topLevelWindow、QWindow::parent、QWindow::transientParent，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：topLevelWindow
// 地址：0x41ae5284
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::topLevelWindow() const */

QWindow * __thiscall QWindowPrivate::topLevelWindow(QWindowPrivate *this)

{
  QWindow *this_00;
  QWindow *pQVar1;

  pQVar1 = *(QWindow **)(this + 4);
  do {
    this_00 = pQVar1;
    if (this_00 == (QWindow *)0x0) {
      return (QWindow *)0x0;
    }
    pQVar1 = (QWindow *)QWindow::parent(this_00);
  } while ((pQVar1 != (QWindow *)0x0) ||
          (pQVar1 = (QWindow *)QWindow::transientParent(this_00), pQVar1 != (QWindow *)0x0));
  return this_00;
}
