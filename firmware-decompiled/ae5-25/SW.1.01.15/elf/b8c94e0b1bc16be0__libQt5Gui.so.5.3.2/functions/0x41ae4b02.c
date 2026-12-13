// 功能：功能未能确认；可见对 QGuiApplication::devicePixelRatio 的调用。
// 名称：devicePixelRatio
// 地址：0x41ae4b02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::devicePixelRatio() const */

void __thiscall QWindow::devicePixelRatio(QWindow *this)

{
  if (*(int **)(*(int *)(this + 4) + 0x4c) == (int *)0x0) {
    QGuiApplication::devicePixelRatio();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x4c) + 0x6c))();
  return;
}
