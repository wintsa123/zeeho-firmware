// 功能：功能未能确认。
// 名称：availableRedoSteps
// 地址：0x41b28372
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::availableRedoSteps() const */

uint __thiscall QTextDocument::availableRedoSteps(QTextDocument *this)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = 0;
  if (*(char *)(iVar2 + 0x50) != '\0') {
    uVar1 = (*(int *)(*(int *)(iVar2 + 0x4c) + 4) - *(int *)(iVar2 + 0x54)) - 1;
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return uVar1;
}
