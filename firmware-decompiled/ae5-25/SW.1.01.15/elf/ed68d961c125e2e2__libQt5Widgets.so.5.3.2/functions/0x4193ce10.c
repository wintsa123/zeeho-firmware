// 功能：实现 sortByColumn：复制、移动或整理数据；调用 QTreeView::sortByColumn、QHeaderView::setSortIndicator，根据条件分支处理，读写参数对象字段，返回处理结果。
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
