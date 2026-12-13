// 功能：iterator：执行递减操作。
// 名称：operator--
// 地址：0x41b2653c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::iterator::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall QTextBlock::iterator::operator--(iterator *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = *(int *)(this + 0xc);
  piVar3 = *(int **)(*(int *)this + 0x98);
  if (iVar2 == 0) {
    iVar4 = *piVar3;
    while ((iVar4 != 0 && (piVar3[iVar4 * 8 + 2] != 0))) {
      iVar4 = piVar3[iVar4 * 8 + 2];
    }
  }
  else {
    iVar1 = piVar3[iVar2 * 8 + 1];
    if (piVar3[iVar2 * 8 + 1] == 0) {
      iVar4 = piVar3[iVar2 * 8];
      while ((piVar3[iVar2 * 8] != 0 && (iVar2 == piVar3[iVar4 * 8 + 1]))) {
        iVar2 = iVar4;
        iVar4 = piVar3[iVar4 * 8];
      }
    }
    else {
      do {
        iVar4 = iVar1;
        iVar1 = piVar3[iVar4 * 8 + 2];
      } while (piVar3[iVar4 * 8 + 2] != 0);
    }
  }
  *(int *)(this + 0xc) = iVar4;
  return;
}
