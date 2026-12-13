// 功能：功能未能确认；可见对 complexSelectionTable、selectedTableCells 的调用。
// 名称：remove
// 地址：0x41b3d2be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::remove() */

void __thiscall QTextCursorPrivate::remove(QTextCursorPrivate *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  iVar2 = *(int *)(this + 0xc);
  if (*(int *)(this + 0x10) != iVar2) {
    iVar3 = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0xffffffff;
    bVar1 = iVar3 < iVar2;
    iVar4 = iVar3;
    if (bVar1) {
      iVar4 = iVar2;
      iVar2 = iVar3;
    }
    iVar3 = complexSelectionTable(this);
    if (iVar3 == 0) {
      FUN_41b2f434(*(undefined4 *)(this + 4),iVar2,iVar4 - iVar2,bVar1);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0xc);
    }
    else {
      FUN_41b2ff10(*(undefined4 *)(this + 4));
      selectedTableCells(this,&local_28,&local_20,&iStack_24,&local_1c);
      clearCells(this,iVar3,local_28,iStack_24,local_20,local_1c,bVar1);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0xc);
      FUN_41b2eba8(*(undefined4 *)(this + 4));
    }
  }
  return;
}
