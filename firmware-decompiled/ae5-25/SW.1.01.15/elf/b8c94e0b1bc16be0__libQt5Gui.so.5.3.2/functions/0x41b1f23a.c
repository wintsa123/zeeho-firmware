// 功能：功能未能确认；可见对 QTextBlock::isValid 的调用。
// 名称：textLength
// 地址：0x41b1f23a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::textLength() const */

int __thiscall QTextLine::textLength(QTextLine *this)

{
  int iVar1;
  int iVar2;

  if (((*(int *)(*(int *)(this + 4) + 0x38) << 0x1e < 0) &&
      (iVar1 = QTextBlock::isValid((QTextBlock *)(*(int *)(this + 4) + 0x28)), iVar1 != 0)) &&
     (*(int *)this == *(int *)(**(int **)(this + 4) + 4) + -1)) {
    iVar1 = FUN_41b22946();
    return ((*(int *)(iVar1 + 0x28) << 4) >> 4) + -1;
  }
  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  iVar2 = *(int *)(iVar1 + 0x28);
  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  return (uint)*(ushort *)(iVar1 + 0x24) + ((iVar2 << 4) >> 4);
}
