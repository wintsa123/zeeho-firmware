// 功能：功能未能确认；可见对 QTextObject::document、QTextDocument::docHandle 的调用。
// 名称：blockRemoved
// 地址：0x41b2703e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockGroup::blockRemoved(QTextBlock const&) */

void QTextBlockGroup::blockRemoved(QTextBlock *param_1)

{
  QTextDocument *this;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  FUN_41b27896(iVar2 + 0x48);
  FUN_41b26766(iVar2);
  if (*(int *)(*(int *)(iVar2 + 0x48) + 0xc) == *(int *)(*(int *)(iVar2 + 0x48) + 8)) {
    this = (QTextDocument *)QTextObject::document((QTextObject *)param_1);
    uVar1 = QTextDocument::docHandle(this);
    FUN_41b2fe64(uVar1,param_1);
    return;
  }
  return;
}
