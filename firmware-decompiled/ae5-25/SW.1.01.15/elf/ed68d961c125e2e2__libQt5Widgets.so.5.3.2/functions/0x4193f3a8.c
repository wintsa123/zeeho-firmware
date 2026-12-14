// 功能：实现 visualRect：处理相关业务逻辑；调用 QTreeView::visualRect、FUN_4193c71c、FUN_419296cc、QTreeViewPrivate::viewIndex、QHeaderView::length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：visualRect
// 地址：0x4193f3a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::visualRect(QModelIndex const&) const */

QModelIndex * QTreeView::visualRect(QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_r1;
  QModelIndex *in_r2;
  QTreeViewPrivate *this;
  int iVar5;

  this = (QTreeViewPrivate *)in_r1[1];
  iVar1 = FUN_4193c71c(this + 0x18c);
  if ((iVar1 == 0) || (iVar1 = (**(code **)(*in_r1 + 0x150))(), iVar1 != 0)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    FUN_419296cc(this);
    iVar1 = QTreeViewPrivate::viewIndex(this,in_r2);
    if (-1 < iVar1) {
      if ((int)((uint)*(byte *)(iVar1 * 0x1c + *(int *)(this + 0x2e4) +
                                *(int *)(*(int *)(this + 0x2e4) + 0xc) + 0x14) << 0x1e) < 0) {
        iVar3 = QHeaderView::length(*(QHeaderView **)(this + 0x2dc));
        iVar2 = 0;
      }
      else {
        iVar2 = columnViewportPosition((int)in_r1);
        iVar3 = columnWidth((int)in_r1);
      }
      iVar5 = *(int *)(in_r2 + 4);
      iVar4 = QTreeViewPrivate::logicalIndexForTree(this);
      if (iVar5 == iVar4) {
        iVar4 = QTreeViewPrivate::indentationForItem(this,iVar1);
        iVar3 = iVar3 - iVar4;
        iVar5 = FUN_41934f44();
        if (iVar5 == 0) {
          iVar2 = iVar2 + iVar4;
        }
      }
      iVar4 = QTreeViewPrivate::coordinateForItem(this,iVar1);
      iVar1 = QTreeViewPrivate::itemHeight(this,iVar1);
      *(int *)param_1 = iVar2;
      *(int *)(param_1 + 4) = iVar4;
      *(int *)(param_1 + 8) = iVar2 + iVar3 + -1;
      *(int *)(param_1 + 0xc) = iVar1 + iVar4 + -1;
      return param_1;
    }
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return param_1;
}
