// 功能：QWindow：设置 Flags。
// 名称：setFlags
// 地址：0x41ae4980
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setFlags(QFlags<Qt::WindowType>) */

void __thiscall QWindow::setFlags(QWindow *this,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = *(int **)(iVar2 + 0x4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
  }
  *(undefined4 *)(iVar2 + 0x44) = param_2;
  return;
}
