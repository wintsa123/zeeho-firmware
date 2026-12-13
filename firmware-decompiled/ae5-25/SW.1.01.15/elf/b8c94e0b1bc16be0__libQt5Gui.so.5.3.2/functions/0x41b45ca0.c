// 功能：功能未能确认；可见对 QTextBlock::isValid、QTextBlock::userState 的调用。
// 名称：currentBlockState
// 地址：0x41b45ca0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::currentBlockState() const */

undefined4 __thiscall QSyntaxHighlighter::currentBlockState(QSyntaxHighlighter *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar2 = QTextBlock::isValid((QTextBlock *)(iVar3 + 0x4c));
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar1 = QTextBlock::userState((QTextBlock *)(iVar3 + 0x4c));
  return uVar1;
}
