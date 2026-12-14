// 功能：实现 currentBlockUserData：处理相关业务逻辑；调用 QSyntaxHighlighter::currentBlockUserData、QTextBlock::isValid，根据条件分支处理，返回处理结果。
// 名称：currentBlockUserData
// 地址：0x41b45cfa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::currentBlockUserData() const */

undefined4 __thiscall QSyntaxHighlighter::currentBlockUserData(QSyntaxHighlighter *this)

{
  int iVar1;
  int iVar2;
  QTextBlock *this_00;

  iVar2 = *(int *)(this + 4);
  this_00 = (QTextBlock *)(iVar2 + 0x4c);
  iVar1 = QTextBlock::isValid(this_00);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)this_00;
  if ((iVar1 == 0) || (iVar2 = *(int *)(iVar2 + 0x50), iVar2 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar2 * 0x3c + *(int *)(iVar1 + 0x9c) + 0x30);
}
