// 功能：功能未能确认。
// 名称：maximumSectionSize
// 地址：0x4192ab9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::maximumSectionSize() const */

int __thiscall QHeaderView::maximumSectionSize(QHeaderView *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x314);
  if (iVar1 == -1) {
    iVar1 = 0xfffff;
  }
  return iVar1;
}
