// 功能：QWindow：设置 Y。
// 名称：setY
// 地址：0x41ae4f1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setY(int) */

void __thiscall QWindow::setY(QWindow *this,int param_1)

{
  int iVar1;

  iVar1 = FUN_41ae66ca();
  if (iVar1 != param_1) {
    FUN_41ae66b8(this);
    FUN_41ae66dc(this);
    FUN_41ae66f4(this);
    setGeometry((QRect *)this);
  }
  return;
}
