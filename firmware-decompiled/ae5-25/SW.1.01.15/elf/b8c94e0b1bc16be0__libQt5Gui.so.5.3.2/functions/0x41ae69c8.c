// 功能：功能未能确认；可见对 QWindow::handle 的调用。
// 名称：surfaceHandle
// 地址：0x41ae69c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::surfaceHandle() const */

undefined4 __thiscall QOffscreenSurface::surfaceHandle(QOffscreenSurface *this)

{
  undefined4 uVar1;
  QWindow *this_00;

  this_00 = *(QWindow **)(*(int *)(this + 4) + 0x48);
  if (this_00 == (QWindow *)0x0) {
    return *(undefined4 *)(*(int *)(this + 4) + 0x44);
  }
  uVar1 = QWindow::handle(this_00);
  return uVar1;
}
