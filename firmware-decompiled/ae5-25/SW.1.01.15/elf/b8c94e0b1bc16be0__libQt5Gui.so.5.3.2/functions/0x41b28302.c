// 功能：实现 lineCount：检查条件或比较数据并返回判断结果；调用 QTextDocument::lineCount，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：lineCount
// 地址：0x41b28302
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::lineCount() const */

int __thiscall QTextDocument::lineCount(QTextDocument *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(*(int *)(this + 4) + 0x9c);
  iVar1 = *piVar4;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = 0;
    for (iVar3 = piVar4[iVar1 * 0xf + 2]; iVar3 != 0; iVar3 = piVar4[iVar3 * 0xf + 2]) {
      iVar2 = iVar2 + piVar4[iVar3 * 0xf + 6] + piVar4[iVar3 * 0xf + 9];
    }
    iVar2 = piVar4[iVar1 * 0xf + 6] + piVar4[iVar1 * 0xf + 9] + iVar2;
  }
  return iVar2;
}
