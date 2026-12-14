// 功能：实现 calcLogicalIndices：处理相关业务逻辑；调用 QTreeViewPrivate::calcLogicalIndices、QHeaderView::count、QHeaderView::logicalIndex、QHeaderView::isSectionHidden、FUN_419352fc，操作全局量 LAB_4193d75a、LAB_4193d854，根据条件分支处理，包含循环遍历。
// 名称：calcLogicalIndices
// 地址：0x4193d6ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::calcLogicalIndices(QVector<int>*,
   QVector<QStyleOptionViewItem::ViewItemPosition>*, int, int) const */

void __thiscall
QTreeViewPrivate::calcLogicalIndices
          (QTreeViewPrivate *this,QVector *param_1,QVector *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_2c [2];

  iVar1 = QHeaderView::count(*(QHeaderView **)(this + 0x2dc));
  iVar14 = param_3;
  do {
    iVar14 = iVar14 + -1;
    if (iVar14 < 0) {
      iVar2 = -1;
      break;
    }
    iVar2 = QHeaderView::logicalIndex(*(QHeaderView **)(this + 0x2dc),iVar14);
    iVar3 = QHeaderView::isSectionHidden(*(QHeaderView **)(this + 0x2dc),iVar2);
  } while (iVar3 != 0);
  for (; param_3 < iVar1; param_3 = param_3 + 1) {
    local_2c[0] = QHeaderView::logicalIndex(*(QHeaderView **)(this + 0x2dc),param_3);
    iVar14 = QHeaderView::isSectionHidden(*(QHeaderView **)(this + 0x2dc),local_2c[0]);
    if (iVar14 == 0) {
      if (param_4 < param_3) {
        iVar14 = local_2c[0];
        goto LAB_4193d75a;
      }
      FUN_419352fc(param_1,local_2c);
    }
  }
  iVar14 = -1;
LAB_4193d75a:
  iVar3 = *(int *)param_2;
  uVar5 = *(uint *)(*(int *)param_1 + 4);
  uVar8 = *(uint *)(iVar3 + 8) & 0x7fffffff;
  uVar10 = 0;
  if ((int)uVar8 < (int)uVar5) {
    uVar10 = 8;
    uVar8 = uVar5;
  }
  else if (((-1 < *(char *)(iVar3 + 0xb)) && ((int)uVar5 < *(int *)(iVar3 + 4))) &&
          ((int)uVar5 < (int)uVar8 >> 1)) {
    uVar10 = 8;
    uVar8 = uVar5;
  }
  FUN_41942d9c(param_2,uVar5,uVar8,uVar10);
  iVar3 = 0;
  do {
    iVar11 = *(int *)param_1;
    if (*(int *)(iVar11 + 4) <= iVar3) {
      return;
    }
    iVar6 = *(int *)(iVar11 + 0xc);
    iVar13 = iVar3 * 4;
    if (iVar3 + 1 < *(int *)(iVar11 + 4)) {
      iVar12 = *(int *)(iVar11 + iVar6 + iVar13 + 4);
    }
    else {
      iVar12 = iVar14;
    }
    if (iVar3 == 0) {
      iVar9 = iVar2;
    }
    else {
      iVar9 = *(int *)(iVar11 + iVar6 + iVar13 + -4);
    }
    if (((iVar1 == 1) ||
        (((iVar6 = *(int *)(iVar11 + iVar6 + iVar13), iVar11 = iVar9, iVar12 == 0 ||
          (iVar11 = iVar12, iVar6 == 0)) && (iVar11 == -1)))) ||
       (this[0x304] != (QTreeViewPrivate)0x0)) {
      uVar10 = 4;
    }
    else {
      iVar11 = logicalIndexForTree(this);
      if (iVar6 == iVar11) {
LAB_4193d854:
        uVar10 = 1;
      }
      else if (iVar12 == 0) {
        uVar10 = 3;
      }
      else {
        if (iVar9 == -1) goto LAB_4193d854;
        if (iVar12 + 1U < 2) {
          uVar10 = 3;
        }
        else {
          uVar10 = 2;
        }
      }
    }
    puVar7 = *(uint **)param_2;
    if (1 < *puVar7) {
      if ((puVar7[2] & 0x7fffffff) == 0) {
        uVar4 = QArrayData::allocate(4,4,0,2);
        *(undefined4 *)param_2 = uVar4;
      }
      else {
        FUN_41942d9c(param_2,puVar7[1],puVar7[2] & 0x7fffffff,0);
      }
    }
    *(undefined4 *)(iVar13 + *(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)) = uVar10;
    iVar3 = iVar3 + 1;
  } while( true );
}
