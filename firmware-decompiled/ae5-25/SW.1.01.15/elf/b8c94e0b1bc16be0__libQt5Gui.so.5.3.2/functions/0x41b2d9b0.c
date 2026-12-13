// 功能：功能未能确认；可见对 QTextBlock::position、QTextBlock::length 的调用。
// 名称：FUN_41b2d9b0
// 地址：0x41b2d9b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2d9b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  QTextLayout *pQVar3;
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_41b30170(param_1 + 0x98,0);
  iVar1 = iVar1 + -1;
  if (iVar1 != param_2) {
    iStack_1c = FUN_41b2742e(param_1 + 0x9c,param_2,0);
    local_20 = param_1;
    iVar2 = QTextBlock::position((QTextBlock *)&local_20);
    iVar1 = QTextBlock::length((QTextBlock *)&local_20);
    iVar1 = iVar1 + iVar2;
    if (param_2 != iVar1 + -1) {
      pQVar3 = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_20);
      iVar1 = QTextLayout::nextCursorPosition(pQVar3,param_2 - iVar2,param_3);
      iVar1 = iVar1 + iVar2;
    }
  }
  return iVar1;
}
