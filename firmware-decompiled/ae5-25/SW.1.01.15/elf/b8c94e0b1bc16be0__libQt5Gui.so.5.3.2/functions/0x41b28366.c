// 功能：功能未能确认。
// 名称：availableUndoSteps
// 地址：0x41b28366
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::availableUndoSteps() const */

undefined4 __thiscall QTextDocument::availableUndoSteps(QTextDocument *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(char *)(*(int *)(this + 4) + 0x50) != '\0') {
    uVar1 = *(undefined4 *)(*(int *)(this + 4) + 0x54);
  }
  return uVar1;
}
