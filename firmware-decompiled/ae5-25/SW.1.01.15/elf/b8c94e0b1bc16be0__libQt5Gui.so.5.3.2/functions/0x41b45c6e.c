// 功能：实现 previousBlockState：处理相关业务逻辑；调用 QSyntaxHighlighter::previousBlockState、QTextBlock::isValid、QTextBlock::previous、QTextBlock::userState，根据条件分支处理，返回处理结果。
// 名称：previousBlockState
// 地址：0x41b45c6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::previousBlockState() const */

undefined4 QSyntaxHighlighter::previousBlockState(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  QTextBlock aQStack_18 [12];

  iVar1 = QTextBlock::isValid((QTextBlock *)(*(int *)(in_r0 + 4) + 0x4c));
  if (iVar1 != 0) {
    QTextBlock::previous();
    iVar1 = QTextBlock::isValid(aQStack_18);
    if (iVar1 != 0) {
      uVar2 = QTextBlock::userState(aQStack_18);
      return uVar2;
    }
  }
  return 0xffffffff;
}
