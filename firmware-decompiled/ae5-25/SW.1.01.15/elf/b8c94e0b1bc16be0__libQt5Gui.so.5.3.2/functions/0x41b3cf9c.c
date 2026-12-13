// 功能：功能未能确认；可见对 QTextBlock::layout、QTextLayout::lineCount 的调用。
// 名称：blockLayout
// 地址：0x41b3cf9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::blockLayout(QTextBlock&) const */

QTextLayout * __thiscall
QTextCursorPrivate::blockLayout(QTextCursorPrivate *this,QTextBlock *param_1)

{
  QTextLayout *this_00;
  int iVar1;
  int *piVar2;

  this_00 = (QTextLayout *)QTextBlock::layout(param_1);
  iVar1 = QTextLayout::lineCount(this_00);
  if ((iVar1 == 0) && (piVar2 = *(int **)(*(int *)(this + 4) + 0x94), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x44))(piVar2,param_1);
  }
  return this_00;
}
