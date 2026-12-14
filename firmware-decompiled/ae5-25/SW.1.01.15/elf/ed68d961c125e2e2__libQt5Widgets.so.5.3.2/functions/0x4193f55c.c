// 功能：实现 indexAt：处理相关业务逻辑；调用 QTreeView::indexAt、FUN_419296cc、QTreeViewPrivate::itemAtCoordinate、QTreeViewPrivate::modelIndex、FUN_418cd85a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexAt
// 地址：0x4193f55c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::indexAt(QPoint const&) const */

QPoint * QTreeView::indexAt(QPoint *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int in_r1;
  int in_r2;
  undefined4 in_r3;
  uint uVar4;
  QTreeViewPrivate *this;
  QPoint *local_28;
  int local_24;
  int iStack_20;
  undefined4 uStack_1c;

  this = *(QTreeViewPrivate **)(in_r1 + 4);
  local_28 = param_1;
  local_24 = in_r1;
  iStack_20 = in_r2;
  uStack_1c = in_r3;
  FUN_419296cc(this);
  iVar2 = QTreeViewPrivate::itemAtCoordinate(this,*(int *)(in_r2 + 4));
  QTreeViewPrivate::modelIndex((int)&local_28,(int)this);
  iVar3 = FUN_418cd85a(&local_28);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(iVar2 * 0x1c + *(int *)(this + 0x2e4) + *(int *)(*(int *)(this + 0x2e4) + 0xc)
                     + 0x14);
    uVar4 = bVar1 & 2;
    if (((bVar1 & 2) == 0) && (iVar2 = QTreeViewPrivate::columnAt((int)this), iVar2 != local_24)) {
      if (iVar2 < 0) {
        *(uint *)(param_1 + 8) = uVar4;
        *(uint *)(param_1 + 0xc) = uVar4;
        *(undefined4 *)param_1 = 0xffffffff;
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
      }
      else {
        FUN_4191fb78(param_1,&local_28,local_28,iVar2);
      }
    }
    else {
      *(QPoint **)param_1 = local_28;
      *(int *)(param_1 + 4) = local_24;
      *(int *)(param_1 + 8) = iStack_20;
      *(undefined4 *)(param_1 + 0xc) = uStack_1c;
    }
  }
  return param_1;
}
