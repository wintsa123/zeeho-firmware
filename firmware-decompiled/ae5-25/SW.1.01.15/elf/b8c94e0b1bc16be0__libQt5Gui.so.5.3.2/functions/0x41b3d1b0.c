// 功能：QTextCursor：检查是否具有 ComplexSelection。
// 名称：hasComplexSelection
// 地址：0x41b3d1b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::hasComplexSelection() const */

undefined4 __thiscall QTextCursor::hasComplexSelection(QTextCursor *this)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((*(QTextCursorPrivate **)this != (QTextCursorPrivate *)0x0) &&
     (iVar1 = QTextCursorPrivate::complexSelectionTable(*(QTextCursorPrivate **)this), uVar2 = 0,
     iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
