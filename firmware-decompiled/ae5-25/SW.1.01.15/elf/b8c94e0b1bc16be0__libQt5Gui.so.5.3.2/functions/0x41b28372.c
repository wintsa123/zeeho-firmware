// 功能：实现 availableRedoSteps：处理相关业务逻辑；调用 QTextDocument::availableRedoSteps，根据条件分支处理，返回处理结果。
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
