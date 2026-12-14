// 功能：实现 indexBelow：处理相关业务逻辑；调用 QTreeView::indexBelow、FUN_4193c71c、FUN_419296cc、QTreeViewPrivate::viewIndex、FUN_4191fb78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexBelow
// 地址：0x4193d0b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::indexBelow(QModelIndex const&) const */

QModelIndex * QTreeView::indexBelow(QModelIndex *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r1;
  QModelIndex *in_r2;
  int iVar3;
  QTreeViewPrivate *this;
  QModelIndex *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  this = *(QTreeViewPrivate **)(in_r1 + 4);
  local_20 = param_1;
  iVar1 = FUN_4193c71c(this + 0x18c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    FUN_419296cc(this);
    iVar1 = QTreeViewPrivate::viewIndex(this,in_r2);
    iVar3 = *(int *)(this + 0x2e4);
    if (iVar1 + 1 < *(int *)(iVar3 + 4)) {
      puVar2 = (undefined4 *)((iVar1 + 1) * 0x1c + iVar3 + *(int *)(iVar3 + 0xc));
      local_20 = (QModelIndex *)*puVar2;
      uStack_1c = puVar2[1];
      uStack_18 = puVar2[2];
      uStack_14 = puVar2[3];
      FUN_4191fb78(param_1,&local_20,local_20,*(undefined4 *)(in_r2 + 4));
    }
    else {
      *(undefined4 *)param_1 = 0xffffffff;
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return param_1;
}
