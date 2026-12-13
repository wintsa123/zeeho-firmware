// 功能：功能未能确认。
// 名称：indentationForItem
// 地址：0x4193cf16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::indentationForItem(int) const */

int __thiscall QTreeViewPrivate::indentationForItem(QTreeViewPrivate *this,int param_1)

{
  int iVar1;
  uint uVar2;

  if ((param_1 < 0) || (iVar1 = *(int *)(this + 0x2e4), *(int *)(iVar1 + 4) <= param_1)) {
    iVar1 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 * 0x1c + iVar1 + *(int *)(iVar1 + 0xc) + 0x18);
    if (this[0x2f1] != (QTreeViewPrivate)0x0) {
      uVar2 = uVar2 + 1;
    }
    iVar1 = uVar2 * *(int *)(this + 0x2e0);
  }
  return iVar1;
}
