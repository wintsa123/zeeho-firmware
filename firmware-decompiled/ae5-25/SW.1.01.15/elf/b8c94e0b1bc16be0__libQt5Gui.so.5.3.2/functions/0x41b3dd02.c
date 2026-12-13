// 功能：构造 QTextCursorPrivate 对象。
// 名称：QTextCursorPrivate
// 地址：0x41b3dd02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::QTextCursorPrivate(QTextDocumentPrivate*) */

QTextCursorPrivate * __thiscall
QTextCursorPrivate::QTextCursorPrivate(QTextCursorPrivate *this,QTextDocumentPrivate *param_1)

{
  QTextCursorPrivate QVar1;
  QTextCursorPrivate *local_c;

  *(undefined4 *)this = 0;
  *(QTextDocumentPrivate **)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  QVar1 = this[0x1c];
  *(undefined4 *)(this + 8) = 0;
  this[0x1c] = (QTextCursorPrivate)((byte)QVar1 & 0xf8);
  local_c = this;
  FUN_41b3fa74(param_1 + 0xa4,&local_c,0,(byte)QVar1 & 0xf8,this);
  return this;
}
