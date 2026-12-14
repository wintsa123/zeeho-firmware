// 功能：实现 devicePixelRatio：处理相关业务逻辑；调用 QWindow::devicePixelRatio、QGuiApplication::devicePixelRatio，根据条件分支处理，返回处理结果。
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
