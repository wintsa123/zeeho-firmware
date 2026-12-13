// 功能：功能未能确认；可见对 QHeaderView::setSortIndicator 的调用。
// 名称：sortByColumn
// 地址：0x4193ce10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::sortByColumn(int, Qt::SortOrder) */

void __thiscall QTreeView::sortByColumn(QTreeView *this,undefined4 param_1,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QHeaderView::setSortIndicator(*(QHeaderView **)(iVar1 + 0x2dc));
  if (*(char *)(iVar1 + 0x2f3) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x4193ce38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 0x18c) + 0x9c))(*(int **)(iVar1 + 0x18c),param_1,param_3);
    return;
  }
  return;
}
