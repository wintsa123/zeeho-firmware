// 功能：构造 QTextCursorPrivate 对象。
// 名称：QTextCursorPrivate
// 地址：0x41b3dd5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::QTextCursorPrivate(QTextCursorPrivate const&) */

QTextCursorPrivate * __thiscall
QTextCursorPrivate::QTextCursorPrivate(QTextCursorPrivate *this,QTextCursorPrivate *param_1)

{
  QTextCursorPrivate QVar1;
  int iVar2;
  QTextCursorPrivate QVar3;
  undefined4 uVar4;
  QTextCursorPrivate *local_c;

  *(undefined4 *)this = 0;
  QVar1 = param_1[0x1c];
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(int *)(this + 4) = iVar2;
  *(undefined4 *)(this + 0x18) = uVar4;
  QVar3 = (QTextCursorPrivate)((byte)this[0x1c] & 0xf8 | (byte)QVar1 & 7);
  this[0x1c] = QVar3;
  local_c = this;
  FUN_41b3fa74(iVar2 + 0xa4,&local_c,(byte)QVar1 & 7,QVar3,this);
  return this;
}
