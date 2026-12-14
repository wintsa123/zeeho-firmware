// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QTextCursorPrivate::remove、complexSelectionTable、FUN_41b2f434、FUN_41b2ff10、selectedTableCells，根据条件分支处理，读写参数对象字段，返回处理结果。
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
