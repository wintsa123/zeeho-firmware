// 功能：QSyntaxHighlighter：设置 CurrentBlockUserData。
// 名称：setCurrentBlockUserData
// 地址：0x41b45cdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::setCurrentBlockUserData(QTextBlockUserData*) */

void __thiscall
QSyntaxHighlighter::setCurrentBlockUserData(QSyntaxHighlighter *this,QTextBlockUserData *param_1)

{
  QTextBlockUserData *pQVar1;
  int iVar2;
  int iVar3;
  QTextBlock *this_00;

  iVar3 = *(int *)(this + 4);
  this_00 = (QTextBlock *)(iVar3 + 0x4c);
  iVar2 = QTextBlock::isValid(this_00);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)this_00;
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar3 + 0x50), iVar3 != 0)) {
    iVar2 = iVar3 * 0x3c + *(int *)(iVar2 + 0x9c);
    pQVar1 = *(QTextBlockUserData **)(iVar2 + 0x30);
    if ((pQVar1 != param_1) && (pQVar1 != (QTextBlockUserData *)0x0)) {
      (**(code **)(*(int *)pQVar1 + 4))();
    }
    *(QTextBlockUserData **)(iVar2 + 0x30) = param_1;
  }
  return;
}
