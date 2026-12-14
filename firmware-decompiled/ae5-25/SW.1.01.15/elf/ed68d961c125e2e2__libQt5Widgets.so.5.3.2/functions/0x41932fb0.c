// 功能：实现 moveCursor：复制、移动或整理数据；调用 QListView::moveCursor、QAbstractItemView::currentIndex、FUN_418cd85a、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_419353d4，操作全局量 LAB_41933328，按多分支选择处理路径，包含循环遍历。
// 名称：moveCursor
// 地址：0x41932fb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::moveCursor(QAbstractItemView::CursorAction, QFlags<Qt::KeyboardModifier>) */

QListView * __thiscall
QListView::moveCursor(QListView *this,QModelIndex *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  QPersistentModelIndex *this_00;
  undefined4 *local_68;
  undefined4 *puStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar6 = *(int *)(param_2 + 4);
  QAbstractItemView::currentIndex();
  iVar2 = FUN_418cd85a(&local_58);
  if (iVar2 == 0) {
    piVar7 = *(int **)(iVar6 + 0x18c);
    this_00 = (QPersistentModelIndex *)(iVar6 + 0x1f0);
    pcVar9 = *(code **)(*piVar7 + 0x3c);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
    iVar2 = (*pcVar9)(piVar7,pQVar3);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 8) = 0;
      *(undefined4 *)(this + 0xc) = 0;
      *(undefined4 *)this = 0xffffffff;
      *(undefined4 *)(this + 4) = 0xffffffff;
      return this;
    }
    iVar8 = 0;
    do {
      if (iVar2 <= iVar8) {
        *(undefined4 *)this = 0xffffffff;
        *(undefined4 *)(this + 4) = 0xffffffff;
        *(undefined4 *)(this + 8) = 0;
        *(undefined4 *)(this + 0xc) = 0;
        return this;
      }
      iVar4 = FUN_419353d4(iVar6,iVar8);
      if (iVar4 == 0) {
        piVar7 = *(int **)(iVar6 + 0x18c);
        pcVar9 = *(code **)(*piVar7 + 0x30);
        uVar5 = *(undefined4 *)(iVar6 + 0x2e0);
        pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
        (*pcVar9)(&local_38,piVar7,iVar8,uVar5,pQVar3);
        iVar4 = FUN_4192fdd4(*(undefined4 *)(iVar6 + 0x18c),&local_38);
        if (iVar4 != 0) {
          piVar7 = *(int **)(iVar6 + 0x18c);
          uVar5 = *(undefined4 *)(iVar6 + 0x2e0);
          pcVar9 = *(code **)(*piVar7 + 0x30);
          pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this_00);
          (*pcVar9)(this,piVar7,iVar8,uVar5,pQVar3);
          return this;
        }
      }
      iVar8 = iVar8 + 1;
    } while( true );
  }
  rectForIndex((QListView *)&local_48,param_2);
  local_38 = local_48;
  local_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = iStack_3c;
  if ((iStack_40 < local_48) || (iStack_3c < iStack_44)) {
    piVar7 = *(int **)(iVar6 + 0x18c);
    uVar5 = *(undefined4 *)(iVar6 + 0x2e0);
    pcVar9 = *(code **)(*piVar7 + 0x30);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x1f0));
    (*pcVar9)(this,piVar7,0,uVar5,pQVar3);
    return this;
  }
  local_60 = *(undefined4 *)(iVar6 + 0x2a8);
  uStack_5c = *(undefined4 *)(iVar6 + 0x2ac);
  iVar2 = FUN_418b4b20(&local_60);
  if (iVar2 != 0) {
    local_60 = *(undefined4 *)(iVar6 + 0x2a8);
    uStack_5c = *(undefined4 *)(iVar6 + 0x2ac);
    FUN_4188a966(&local_38,&local_60);
  }
  iVar8 = *(int *)(iVar6 + 0x29c);
  iVar2 = *(int *)(iVar8 + 0xc);
  iVar4 = *(int *)(iVar8 + 0x10);
  local_68 = &QArrayData::shared_null;
  switch(param_3) {
  case 2:
    while (local_68[1] == 0) {
      FUN_418a77a6(&local_38,~(local_30 - local_38));
      if (local_30 < 1) goto switchD_419330e0_default;
      if (local_38 < 0) {
        local_38 = 0;
      }
      FUN_4193505c(&puStack_64,iVar6,&local_38,1);
      puVar1 = local_68;
      local_68 = puStack_64;
      puStack_64 = puVar1;
      FUN_418cdf3e(&local_60,&local_68);
      FUN_418cdba8(&local_60);
      FUN_418cdba8(&puStack_64);
      FUN_419357c8(iVar6,&local_68,&local_58);
    }
    break;
  case 3:
    while (local_68[1] == 0) {
      FUN_418a77a6(&local_38,(local_30 - local_38) + 1);
      if (iVar2 <= local_38) goto switchD_419330e0_default;
      if (iVar2 < local_30) {
        local_30 = iVar2;
      }
      FUN_4193505c(&puStack_64,iVar6,&local_38,1);
      puVar1 = local_68;
      local_68 = puStack_64;
      puStack_64 = puVar1;
      FUN_418cdf3e(&local_60,&local_68);
      FUN_418cdba8(&local_60);
      FUN_418cdba8(&puStack_64);
      FUN_419357c8(iVar6,&local_68,&local_58);
    }
    break;
  case 4:
    piVar7 = *(int **)(iVar6 + 0x18c);
    uVar5 = *(undefined4 *)(iVar6 + 0x2e0);
    pcVar9 = *(code **)(*piVar7 + 0x30);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x1f0));
    (*pcVar9)(this,piVar7,0,uVar5,pQVar3);
    goto LAB_41933328;
  case 5:
    piVar7 = *(int **)(iVar6 + 0x18c);
    iVar2 = *(int *)(iVar8 + 0x14);
    uVar5 = *(undefined4 *)(iVar6 + 0x2e0);
    pcVar9 = *(code **)(*piVar7 + 0x30);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x1f0));
    (*pcVar9)(this,piVar7,iVar2 + -1,uVar5,pQVar3);
    goto LAB_41933328;
  case 6:
    iVar2 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
    iVar2 = (-local_34 - ((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1)) + local_2c * 2 + 2
    ;
    local_2c = (iVar2 - local_34) + local_2c;
    local_34 = iVar2;
    if (iVar2 <= local_2c - iVar2) {
      local_34 = (local_2c - iVar2) + 1;
      local_2c = (local_34 - iVar2) + local_2c;
    }
  case 0:
  case 9:
    while (local_68[1] == 0) {
      FUN_418a77a6(&local_38,0,~(local_2c - local_34));
      if (local_2c < 1) goto switchD_419330e0_default;
      if (local_34 < 0) {
        local_34 = 0;
      }
      FUN_4193505c(&puStack_64,iVar6,&local_38,1);
      puVar1 = local_68;
      local_68 = puStack_64;
      puStack_64 = puVar1;
      FUN_418cdf3e(&local_60,&local_68);
      FUN_418cdba8(&local_60);
      FUN_418cdba8(&puStack_64);
      FUN_419357c8(iVar6,&local_68,&local_58);
    }
    break;
  case 7:
    iVar2 = *(int *)(*(int *)(iVar6 + 0x150) + 0x14);
    iVar2 = (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + local_34 * 3 + local_2c * -2 + -1;
    iVar8 = local_2c + (iVar2 - local_34);
    local_2c = iVar4 - ((iVar8 - iVar2) + 1);
    if (local_2c < iVar8) {
      local_34 = (local_2c - iVar8) + iVar2;
    }
    else {
      local_34 = iVar2;
      local_2c = iVar8;
    }
  case 1:
  case 8:
    while (local_68[1] == 0) {
      FUN_418a77a6(&local_38,0,(local_2c - local_34) + 1);
      if (iVar4 <= local_34) goto switchD_419330e0_default;
      if (iVar4 < local_2c) {
        local_2c = iVar4;
      }
      FUN_4193505c(&puStack_64,iVar6,&local_38,1);
      puVar1 = local_68;
      local_68 = puStack_64;
      puStack_64 = puVar1;
      FUN_418cdf3e(&local_60,&local_68);
      FUN_418cdba8(&local_60);
      FUN_418cdba8(&puStack_64);
      FUN_419357c8(iVar6,&local_68,&local_58);
    }
    break;
  default:
switchD_419330e0_default:
    *(undefined4 *)this = local_58;
    *(undefined4 *)(this + 4) = uStack_54;
    *(undefined4 *)(this + 8) = uStack_50;
    *(undefined4 *)(this + 0xc) = uStack_4c;
    goto LAB_41933328;
  }
  FUN_41932074(this,iVar6,(QListView *)&local_48,&local_68);
LAB_41933328:
  FUN_418cdba8(&local_68);
  return this;
}
