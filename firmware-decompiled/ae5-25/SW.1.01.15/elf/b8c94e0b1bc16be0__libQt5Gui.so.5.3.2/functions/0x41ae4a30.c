// 功能：功能未能确认；可见函数指针操作。
// 名称：raise
// 地址：0x41ae4a30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::raise() */

void __thiscall QWindow::raise(QWindow *this)

{
  if (*(int **)(*(int *)(this + 4) + 0x4c) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4a3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x4c) + 0x3c))();
  return;
}
