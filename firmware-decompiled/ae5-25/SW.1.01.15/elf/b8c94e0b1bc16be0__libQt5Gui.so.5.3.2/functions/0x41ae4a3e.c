// 功能：实现 lower：处理相关业务逻辑；调用 QWindow::lower，根据条件分支处理，返回处理结果。
// 名称：lower
// 地址：0x41ae4a3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::lower() */

void __thiscall QWindow::lower(QWindow *this)

{
  if (*(int **)(*(int *)(this + 4) + 0x4c) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41ae4a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x4c) + 0x40))();
  return;
}
