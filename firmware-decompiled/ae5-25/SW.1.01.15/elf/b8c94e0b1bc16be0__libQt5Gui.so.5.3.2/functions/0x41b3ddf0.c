// 功能：构造 QTextCursor 对象。
// 名称：QTextCursor
// 地址：0x41b3ddf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::QTextCursor(QTextBlock const&) */

QTextCursor * __thiscall QTextCursor::QTextCursor(QTextCursor *this,QTextBlock *param_1)

{
  QTextCursorPrivate *this_00;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QTextDocumentPrivate *pQVar4;

  pQVar4 = *(QTextDocumentPrivate **)param_1;
  this_00 = operator_new(0x20);
  QTextCursorPrivate::QTextCursorPrivate(this_00,pQVar4);
  FUN_41b3f8ea(this,this_00);
  FUN_41b3fa9a(this);
  iVar3 = *(int *)this;
  uVar1 = QTextBlock::position(param_1);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  FUN_41b3fa9a(this);
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
  FUN_41b3fa9a(this);
  *(undefined4 *)(*(int *)this + 0x14) = *(undefined4 *)(iVar2 + 0x10);
  return this;
}
