// 功能：功能未能确认；可见对 QTextBlock::position、QTextBlock::length 的调用。
// 名称：FUN_41b26766
// 地址：0x41b26766
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b26766(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTextBlock *this;
  undefined4 uVar6;

  iVar5 = 0;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x48);
    if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar5) break;
    iVar3 = *(int *)(iVar4 + 8) + iVar5;
    uVar6 = *(undefined4 *)(param_1 + 0x40);
    iVar5 = iVar5 + 1;
    this = *(QTextBlock **)(iVar4 + iVar3 * 4 + 0x10);
    uVar1 = QTextBlock::position(this);
    uVar2 = QTextBlock::length(this);
    FUN_41b2d870(uVar6,uVar1,uVar2);
  }
  return;
}
