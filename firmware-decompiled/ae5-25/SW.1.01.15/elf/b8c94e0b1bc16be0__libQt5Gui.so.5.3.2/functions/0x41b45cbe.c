// 功能：QSyntaxHighlighter：设置 CurrentBlockState。
// 名称：setCurrentBlockState
// 地址：0x41b45cbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::setCurrentBlockState(int) */

void __thiscall QSyntaxHighlighter::setCurrentBlockState(QSyntaxHighlighter *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QTextBlock::isValid((QTextBlock *)(iVar2 + 0x4c));
  if (iVar1 == 0) {
    return;
  }
  QTextBlock::setUserState((QTextBlock *)(iVar2 + 0x4c),param_1);
  return;
}
