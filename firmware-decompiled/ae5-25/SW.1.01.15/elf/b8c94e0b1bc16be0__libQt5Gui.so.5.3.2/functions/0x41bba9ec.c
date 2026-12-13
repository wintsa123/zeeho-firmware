// 功能：功能未能确认。
// 名称：parent
// 地址：0x41bba9ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::parent() const */

int __thiscall QStandardItem::parent(QStandardItem *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(this + 4) + 4);
  iVar1 = *(int *)(*(int *)(this + 4) + 8);
  if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 4) + 0x60) == iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}
