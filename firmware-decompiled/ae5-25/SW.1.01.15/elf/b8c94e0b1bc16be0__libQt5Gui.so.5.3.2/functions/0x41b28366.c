// 功能：实现 availableUndoSteps：处理相关业务逻辑；调用 QTextDocument::availableUndoSteps，根据条件分支处理，返回处理结果。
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
