// 功能：实现 collapse：处理相关业务逻辑；调用 QTreeViewPrivate::collapse、QBasicTimer::stop、FUN_4193d5dc、QPersistentModelIndex::QPersistentModelIndex、FUN_419355d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：collapse
// 地址：0x41940f5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::collapse(int, bool) */

void __thiscall QTreeViewPrivate::collapse(QTreeViewPrivate *this,int param_1,bool param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QModelIndex *pQVar4;
  uint uVar5;
  QTreeViewPrivate *pQVar6;
  QTreeViewPrivate *pQVar7;
  QTreeView *this_00;
  int local_2c [2];

  if ((param_1 != -1) && (*(int *)(*(int *)(this + 0x308) + 0xc) != 0)) {
    this_00 = *(QTreeView **)(this + 4);
    QBasicTimer::stop();
    pQVar4 = (QModelIndex *)
             (*(int *)(this + 0x2e4) + *(int *)(*(int *)(this + 0x2e4) + 0xc) + param_1 * 0x1c);
    uVar5 = *(uint *)(pQVar4 + 0x14);
    iVar1 = FUN_4193d5dc(*(undefined4 *)(this + 0x18c),pQVar4);
    if (iVar1 != 0) {
      pQVar6 = this + 0x308;
      QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)local_2c,pQVar4);
      FUN_419355d4(pQVar6);
      piVar2 = (int *)FUN_41935382(pQVar6,(QPersistentModelIndex *)local_2c,0);
      iVar1 = *piVar2;
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)local_2c);
      FUN_419355d4(pQVar6);
      if ((iVar1 != *(int *)(this + 0x308)) &&
         ((int)((uint)*(byte *)(param_1 * 0x1c + *(int *)(this + 0x2e4) +
                                *(int *)(*(int *)(this + 0x2e4) + 0xc) + 0x14) << 0x1f) < 0)) {
        if ((param_2) && (this[0x30c] != (QTreeViewPrivate)0x0)) {
          prepareAnimatedOperation(this,param_1,1);
        }
        pQVar7 = this + 0x2e4;
        if (*(int *)(this + 0x1e0) != 6) {
          *(int *)(this + 0x1e4) = *(int *)(this + 0x1e0);
        }
        QAbstractItemView::setState((QAbstractItemView *)this_00,5);
        local_2c[0] = iVar1;
        FUN_41935624(pQVar6,iVar1);
        iVar1 = FUN_4194304a(pQVar7,param_1);
        *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
        for (iVar1 = param_1; -1 < iVar1; iVar1 = *(int *)(iVar1 + 0x10)) {
          iVar3 = FUN_4194304a(pQVar7,iVar1);
          *(uint *)(iVar3 + 0x14) =
               *(uint *)(iVar3 + 0x14) & 0xf |
               ((*(uint *)(iVar3 + 0x14) >> 4) - (uVar5 >> 4)) * 0x10;
          iVar1 = FUN_4194304a(pQVar7,iVar1);
        }
        removeViewItems(this,param_1 + 1,uVar5 >> 4);
        QAbstractItemView::setState((QAbstractItemView *)this_00,*(undefined4 *)(this + 0x1e4));
        if ((param_2) &&
           (QTreeView::collapsed(this_00,pQVar4), this[0x30c] != (QTreeViewPrivate)0x0)) {
          beginAnimatedOperation(this);
        }
      }
    }
  }
  return;
}
