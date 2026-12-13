// 功能：功能未能确认；可见对 QHeaderView::count、QHeaderView::logicalIndex 的调用。
// 名称：FUN_4192acc6
// 地址：0x4192acc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192acc6(int param_1)

{
  int iVar1;
  int iVar2;
  QHeaderView *this;

  this = *(QHeaderView **)(param_1 + 4);
  iVar1 = QHeaderView::count(this);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = QHeaderView::logicalIndex(this,iVar1);
    iVar2 = QHeaderView::isSectionHidden(this,iVar2);
  } while (iVar2 != 0);
  return iVar1;
}
