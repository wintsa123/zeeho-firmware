// 功能：QTreeView：判断是否为 FirstColumnSpanned。
// 名称：isFirstColumnSpanned
// 地址：0x4193c9d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::isFirstColumnSpanned(int, QModelIndex const&) const */

int __thiscall QTreeView::isFirstColumnSpanned(QTreeView *this,int param_1,QModelIndex *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QModelIndex aQStack_28 [20];

  iVar4 = *(int *)(this + 4);
  if ((*(int *)(*(int *)(iVar4 + 0x314) + 4) != 0) &&
     (piVar2 = *(int **)(iVar4 + 0x18c), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x30))(aQStack_28,piVar2,param_1,0,param_2);
    for (iVar3 = 0; iVar1 = *(int *)(iVar4 + 0x314), iVar3 < *(int *)(iVar1 + 4); iVar3 = iVar3 + 1)
    {
      iVar1 = QPersistentModelIndex::operator==
                        ((QPersistentModelIndex *)(iVar1 + *(int *)(iVar1 + 0xc) + iVar3 * 4),
                         aQStack_28);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}
