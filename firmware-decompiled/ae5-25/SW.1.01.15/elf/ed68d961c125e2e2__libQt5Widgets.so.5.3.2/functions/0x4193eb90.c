// 功能：实现 indexRowSizeHint：检查条件或比较数据并返回判断结果；调用 QTreeView::indexRowSizeHint、FUN_4193c71c、FUN_4186e0fe、QHeaderView::count、FUN_418cd89c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：indexRowSizeHint
// 地址：0x4193eb90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::indexRowSizeHint(QModelIndex const&) const */

int __thiscall QTreeView::indexRowSizeHint(QTreeView *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int local_f0;
  int *local_d8;
  undefined1 auStack_d4 [4];
  int local_d0;
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [16];
  int local_9c;
  int local_94;

  iVar8 = *(int *)(this + 4);
  iVar1 = FUN_4193c71c(iVar8 + 0x18c);
  if ((iVar1 == 0) || (iVar1 = FUN_4186e0fe(iVar8 + 400), iVar1 == 0)) {
    local_f0 = 0;
  }
  else {
    uVar6 = *(undefined4 *)param_1;
    iVar1 = QHeaderView::count(*(QHeaderView **)(iVar8 + 0x2dc));
    FUN_418cd89c(auStack_cc,param_1);
    if ((iVar1 == 0) || (iVar7 = FUN_418739be(this,0xf), iVar7 == 0)) {
      iVar7 = -1;
      iVar2 = (**(code **)(**(int **)(iVar8 + 0x18c) + 0x40))(*(int **)(iVar8 + 0x18c),auStack_cc);
    }
    else {
      iVar7 = QHeaderView::visualIndexAt(*(QHeaderView **)(iVar8 + 0x2dc),0);
      iVar2 = iVar1;
    }
    iVar3 = FUN_41934f44(this);
    if (iVar3 == 0) {
      iVar2 = iVar2 + -1;
      if (iVar7 == -1) {
        iVar7 = 0;
      }
    }
    else {
      if (iVar7 == -1) {
        iVar7 = iVar2 + -1;
      }
      iVar2 = 0;
    }
    iVar3 = iVar2;
    if (iVar2 < iVar7) {
      iVar3 = iVar7;
      iVar7 = iVar2;
    }
    FUN_41924586(auStack_ac,iVar8);
    local_94 = local_9c + -2;
    local_f0 = -1;
    for (; iVar7 <= iVar3; iVar7 = iVar7 + 1) {
      if (iVar1 == 0) {
        iVar2 = iVar7;
      }
      else {
        iVar2 = QHeaderView::logicalIndex(*(QHeaderView **)(iVar8 + 0x2dc),iVar7);
      }
      iVar4 = QHeaderView::isSectionHidden(*(QHeaderView **)(iVar8 + 0x2dc),iVar2);
      if (iVar4 == 0) {
        (**(code **)(**(int **)(iVar8 + 0x18c) + 0x30))
                  (auStack_bc,*(int **)(iVar8 + 0x18c),uVar6,iVar2,auStack_cc);
        iVar2 = FUN_418cd85a(auStack_bc);
        if (iVar2 != 0) {
          FUN_419251cc(iVar8,auStack_bc);
          local_d8 = (int *)FUN_4186e0fe();
          if ((local_d8 != (int *)0x0) &&
             (piVar5 = (int *)FUN_41874712(iVar8 + 0x1c0,&local_d8,0),
             *piVar5 != *(int *)(iVar8 + 0x1c0))) {
            (**(code **)(*local_d8 + 0x38))(auStack_d4);
            if (local_f0 < local_d0) {
              local_f0 = local_d0;
            }
            QWidget::minimumSize();
            iVar2 = local_d0;
            QWidget::maximumSize();
            if (local_d0 <= local_f0) {
              local_f0 = local_d0;
            }
            if (local_f0 < iVar2) {
              local_f0 = iVar2;
            }
          }
          piVar5 = (int *)FUN_419299d2(iVar8,auStack_bc);
          (**(code **)(*piVar5 + 0x34))(auStack_d4,piVar5,auStack_ac,auStack_bc);
          if (local_f0 < local_d0) {
            local_f0 = local_d0;
          }
        }
      }
    }
    FUN_418a7cdc(auStack_ac);
  }
  return local_f0;
}
