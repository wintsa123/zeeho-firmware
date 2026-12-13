// 功能：功能未能确认；函数体调用了 FUN_41b274d2。
// 名称：lastPosition
// 地址：0x41b26640
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::lastPosition() const */

int __thiscall QTextFrame::lastPosition(QTextFrame *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = *(int *)(*(int *)(this + 4) + 0x4c);
  iVar1 = *(int *)(*(int *)(this + 4) + 0x40);
  if (iVar2 != 0) {
    iVar1 = FUN_41b274d2(iVar1 + 0x98,iVar2,0);
    return iVar1;
  }
  piVar4 = *(int **)(iVar1 + 0x98);
  iVar2 = *piVar4;
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 0;
    for (iVar3 = piVar4[iVar2 * 8 + 2]; iVar3 != 0; iVar3 = piVar4[iVar3 * 8 + 2]) {
      iVar1 = iVar1 + piVar4[iVar3 * 8 + 4] + piVar4[iVar3 * 8 + 5];
    }
    iVar1 = piVar4[iVar2 * 8 + 5] + piVar4[iVar2 * 8 + 4] + iVar1;
  }
  return iVar1 + -1;
}
