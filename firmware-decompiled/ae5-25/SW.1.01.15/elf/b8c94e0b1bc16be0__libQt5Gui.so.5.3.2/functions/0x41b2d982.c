// 功能：功能未能确认；可见对 QTextBlock::position、QTextBlock::layout 的调用。
// 名称：FUN_41b2d982
// 地址：0x41b2d982
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2d982(int param_1,int param_2)

{
  int iVar1;
  QTextLayout *this;
  int iVar2;
  int local_18;
  int iStack_14;

  local_18 = param_1;
  iStack_14 = param_2;
  iStack_14 = FUN_41b2742e(param_1 + 0x9c,param_2,0);
  local_18 = param_1;
  iVar1 = QTextBlock::position((QTextBlock *)&local_18);
  this = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_18);
  iVar2 = QTextLayout::rightCursorPosition(this,param_2 - iVar1);
  return iVar2 + iVar1;
}
