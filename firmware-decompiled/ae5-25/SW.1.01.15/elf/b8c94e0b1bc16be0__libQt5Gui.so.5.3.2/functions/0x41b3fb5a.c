// 功能：QTextDocumentFragment：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x41b3fb5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentFragment::isEmpty() const */

undefined4 __thiscall QTextDocumentFragment::isEmpty(QTextDocumentFragment *this)

{
  QTextDocument *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((*(int *)this != 0) &&
     (this_00 = *(QTextDocument **)(*(int *)this + 4), this_00 != (QTextDocument *)0x0)) {
    iVar1 = QTextDocument::docHandle(this_00);
    piVar4 = *(int **)(iVar1 + 0x98);
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      iVar3 = 0;
      for (iVar2 = piVar4[iVar1 * 8 + 2]; iVar2 != 0; iVar2 = piVar4[iVar2 * 8 + 2]) {
        iVar3 = iVar3 + piVar4[iVar2 * 8 + 4] + piVar4[iVar2 * 8 + 5];
      }
      if (1 < piVar4[iVar1 * 8 + 4] + piVar4[iVar1 * 8 + 5] + iVar3) {
        return 0;
      }
    }
  }
  return 1;
}
