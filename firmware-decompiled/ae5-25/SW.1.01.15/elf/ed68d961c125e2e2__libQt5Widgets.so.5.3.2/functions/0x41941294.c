// 功能：实现 expandOrCollapseItemAtPos：处理相关业务逻辑；调用 QTreeViewPrivate::expandOrCollapseItemAtPos、QRect::contains、itemDecorationAt、hasVisibleChildren、collapse，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：expandOrCollapseItemAtPos
// 地址：0x41941294
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::expandOrCollapseItemAtPos(QPoint const&) */

int __thiscall QTreeViewPrivate::expandOrCollapseItemAtPos(QTreeViewPrivate *this,QPoint *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  if ((*(int *)(this + 0x1e0) == 0) || (*(int *)(this + 0x1e0) == 3)) {
    piVar3 = *(int **)(this + 4);
    iVar2 = *(int *)(*(int *)(this + 0x150) + 0x14);
    local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    local_28 = 0;
    uStack_24 = 0;
    iVar2 = QRect::contains((QPoint *)&local_28,SUB41(param_1,0));
    if (iVar2 != 0) {
      iVar2 = itemDecorationAt(this,param_1);
      if ((iVar2 != -1) && (this[0x2f2] != (QTreeViewPrivate)0x0)) {
        iVar1 = hasVisibleChildren(this,(QModelIndex *)
                                        (*(int *)(this + 0x2e4) +
                                        *(int *)(*(int *)(this + 0x2e4) + 0xc) + iVar2 * 0x1c));
        if (iVar1 != 0) {
          if ((int)((uint)*(byte *)(*(int *)(this + 0x2e4) + iVar2 * 0x1c +
                                    *(int *)(*(int *)(this + 0x2e4) + 0xc) + 0x14) << 0x1f) < 0) {
            collapse(this,iVar2,true);
          }
          else {
            expand(this,iVar2,true);
          }
          if (*(int *)(this + 0x1e0) == 6) {
            return iVar1;
          }
          (**(code **)(*piVar3 + 0x124))(piVar3);
          QWidget::update(*(QWidget **)(this + 0x150));
          return iVar1;
        }
      }
      return 0;
    }
  }
  return 1;
}
