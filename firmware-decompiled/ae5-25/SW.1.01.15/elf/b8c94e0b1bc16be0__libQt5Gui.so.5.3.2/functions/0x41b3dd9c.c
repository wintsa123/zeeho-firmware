// 功能：构造 QTextCursor 对象。
// 名称：QTextCursor
// 地址：0x41b3dd9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::QTextCursor(QTextFrame*) */

QTextCursor * __thiscall QTextCursor::QTextCursor(QTextCursor *this,QTextFrame *param_1)

{
  QTextDocument *this_00;
  QTextDocumentPrivate *pQVar1;
  QTextCursorPrivate *this_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  this_00 = (QTextDocument *)QTextObject::document((QTextObject *)param_1);
  pQVar1 = (QTextDocumentPrivate *)QTextDocument::docHandle(this_00);
  this_01 = operator_new(0x20);
  QTextCursorPrivate::QTextCursorPrivate(this_01,pQVar1);
  FUN_41b3f8ea(this,this_01);
  FUN_41b3fa9a(this);
  iVar4 = *(int *)this;
  uVar2 = QTextFrame::firstPosition();
  *(undefined4 *)(iVar4 + 0xc) = uVar2;
  FUN_41b3fa9a(this);
  iVar3 = *(int *)this;
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
  FUN_41b3fa9a(this);
  *(undefined4 *)(*(int *)this + 0x14) = *(undefined4 *)(iVar3 + 0x10);
  return this;
}
