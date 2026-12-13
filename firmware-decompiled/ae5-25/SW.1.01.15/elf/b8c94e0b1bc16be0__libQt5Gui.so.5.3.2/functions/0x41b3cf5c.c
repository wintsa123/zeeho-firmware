// 功能：功能未能确认；可见对 QTextFormatCollection::indexForFormat 的调用。
// 名称：insertBlock
// 地址：0x41b3cf5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::insertBlock(QTextBlockFormat const&, QTextCharFormat const&) */

void __thiscall
QTextCursorPrivate::insertBlock
          (QTextCursorPrivate *this,QTextBlockFormat *param_1,QTextCharFormat *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = *(int *)(this + 4);
  uVar1 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar3 + 0x7c));
  uVar4 = *(undefined4 *)(this + 4);
  uVar5 = *(undefined4 *)(this + 0xc);
  uVar2 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar3 + 0x7c));
  FUN_41b2f5d4(uVar4,uVar5,uVar1,uVar2,1,param_1,param_2);
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  return;
}
