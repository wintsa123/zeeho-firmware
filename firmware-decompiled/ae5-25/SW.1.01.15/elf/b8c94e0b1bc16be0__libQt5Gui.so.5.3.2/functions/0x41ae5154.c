// 功能：QWindow：设置 宽度。
// 名称：setWidth
// 地址：0x41ae5154
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setWidth(int) */

void __thiscall QWindow::setWidth(QWindow *this,int param_1)

{
  int iVar1;
  int iStack_10;

  iVar1 = FUN_41ae66dc();
  if (iVar1 == param_1) {
    return;
  }
  FUN_41ae66f4(this);
  iStack_10 = param_1;
  resize(this,(QSize *)&iStack_10);
  return;
}
