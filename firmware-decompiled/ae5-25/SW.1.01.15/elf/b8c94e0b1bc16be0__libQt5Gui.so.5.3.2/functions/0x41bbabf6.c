// 功能：QStandardItem：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x41bbabf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::hasChildren() const */

undefined4 __thiscall QStandardItem::hasChildren(QStandardItem *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rowCount(this);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = columnCount(this);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
