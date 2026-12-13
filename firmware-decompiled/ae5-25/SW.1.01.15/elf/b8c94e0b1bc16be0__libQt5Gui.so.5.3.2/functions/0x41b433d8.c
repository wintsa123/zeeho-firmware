// 功能：功能未能确认；可见对 QTextObject::docHandle 的调用。
// 名称：firstPosition
// 地址：0x41b433d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::firstPosition() const */

int __thiscall QTextTableCell::firstPosition(QTextTableCell *this)

{
  int iVar1;

  iVar1 = QTextObject::docHandle(*(QTextObject **)this);
  iVar1 = FUN_41b274d2(iVar1 + 0x98,*(undefined4 *)(this + 4),0);
  return iVar1 + 1;
}
