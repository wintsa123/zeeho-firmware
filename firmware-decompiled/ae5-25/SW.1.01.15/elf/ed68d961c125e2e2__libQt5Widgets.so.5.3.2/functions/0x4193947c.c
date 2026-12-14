// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegion::QRegion、QHeaderView::sectionsMoved、QHeaderView::logicalIndex、FUN_41938de4、FUN_4193bd14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193947c
// 地址：0x4193947c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193947c(int param_1,QRect *param_2,undefined4 param_3,undefined4 param_4,
                 QBitArray *param_5,int param_6,int param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QModelIndex *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  QRegion aQStack_e8 [4];
  undefined4 *local_e4;
  QRegion aQStack_e0 [4];
  undefined1 auStack_dc [4];
  int local_d8;
  undefined4 *local_d4;
  undefined4 *puStack_d0;
  undefined1 auStack_cc [16];
  undefined4 *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 *local_ac;
  undefined4 uStack_a8;
  int local_a4;
  int iStack_a0;
  undefined4 *local_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  uint local_58;

  iVar6 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_a4 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
  iStack_a0 = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
  local_ac = (undefined4 *)0x0;
  uStack_a8 = 0;
  QRegion::QRegion(aQStack_e8,&local_ac);
  local_e4 = &QListData::shared_null;
  iVar6 = QHeaderView::sectionsMoved(*(QHeaderView **)(param_1 + 0x2c0));
  if ((iVar6 == 0) &&
     (iVar6 = QHeaderView::sectionsMoved(*(QHeaderView **)(param_1 + 700)), iVar6 == 0)) {
    uVar1 = QHeaderView::logicalIndex(*(QHeaderView **)(param_1 + 700),param_8);
    uVar2 = QHeaderView::logicalIndex(*(QHeaderView **)(param_1 + 0x2c0),param_6);
    FUN_41938de4(&local_ac,param_1 + 0x2d4,uVar1,uVar2,(param_9 - param_8) + 1,
                 (param_7 - param_6) + 1);
    puVar5 = local_ac;
    local_ac = local_e4;
    local_e4 = puVar5;
    FUN_4193bd14(&local_ac);
  }
  else {
    local_bc = &QHashData::shared_null;
    for (iVar6 = param_8; iVar6 <= param_9; iVar6 = iVar6 + 1) {
      for (iVar9 = param_6; iVar9 <= param_7; iVar9 = iVar9 + 1) {
        local_ac = (undefined4 *)FUN_41936ffe(param_1 + 0x2d4,iVar6,iVar9);
        FUN_4193c370(&local_bc,&local_ac,auStack_cc);
      }
    }
    local_ac = (undefined4 *)0x0;
    if (local_bc[3] != 0) {
      FUN_4193c2dc(&local_bc);
      puVar5 = (undefined4 *)FUN_4193c32c(&local_bc,&local_ac,0);
      if ((undefined4 *)*puVar5 != local_bc) {
        do {
          puVar12 = *(undefined4 **)*puVar5;
          if (puVar12 == local_bc) {
            bVar13 = false;
          }
          else {
            bVar13 = puVar12[2] == ((undefined4 *)*puVar5)[2];
          }
          QHashData::freeNode(local_bc);
          *puVar5 = puVar12;
          iVar6 = local_bc[3];
          local_bc[3] = iVar6 + -1;
        } while (bVar13);
        if ((iVar6 + -1 <= (int)local_bc[6] >> 3) &&
           (*(short *)(local_bc + 5) < *(short *)((int)local_bc + 0x16))) {
          QHashData::rehash((int)local_bc);
        }
      }
    }
    FUN_4193c228(&local_ac,&local_bc);
    puVar5 = local_ac;
    local_ac = local_e4;
    local_e4 = puVar5;
    FUN_4193bd14(&local_ac);
    FUN_4193bce4(&local_bc);
  }
  FUN_4193c410(auStack_dc,&local_e4);
  for (; (local_d8 == 0 && (local_d4 != puStack_d0)); local_d4 = local_d4 + 1) {
    piVar7 = (int *)*local_d4;
    local_d8 = 1;
    do {
      piVar10 = *(int **)(param_1 + 0x18c);
      iVar6 = *piVar7;
      iVar9 = piVar7[1];
      pcVar8 = *(code **)(*piVar10 + 0x30);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_1 + 0x1f0));
      (*pcVar8)(auStack_cc,piVar10,iVar6,iVar9,pQVar3);
      iVar6 = FUN_418cd85a(auStack_cc);
      if (iVar6 != 0) {
        FUN_4193683c(&local_bc,param_1,piVar7);
        local_bc = (undefined4 *)((int)local_bc + *(int *)(param_1 + 0x25c));
        local_b4 = *(int *)(param_1 + 0x25c) + local_b4;
        local_b8 = local_b8 + *(int *)(param_1 + 0x260);
        local_b0 = local_b0 + *(int *)(param_1 + 0x260);
        iVar6 = QRegion::intersects(param_2);
        if (iVar6 != 0) {
          FUN_418a7b48(&local_ac,param_4);
          local_9c = local_bc;
          iStack_98 = local_b8;
          iStack_94 = local_b4;
          iStack_90 = local_b0;
          if ((*(char *)(param_1 + 0x24a) == '\0') || (-1 < *piVar7 << 0x1f)) {
            local_58 = local_58 & 0xfffffffd;
          }
          else {
            local_58 = local_58 | 2;
          }
          FUN_419381dc(param_1,param_3,&local_ac,auStack_cc);
          QRegion::QRegion(aQStack_e0,&local_bc,0);
          QRegion::operator-=(aQStack_e8,aQStack_e0);
          QRegion::~QRegion(aQStack_e0);
          for (iVar6 = *piVar7; iVar6 <= piVar7[2]; iVar6 = iVar6 + 1) {
            iVar9 = QHeaderView::visualIndex(*(QHeaderView **)(param_1 + 0x2c0),iVar6);
            if ((param_6 <= iVar9) && (iVar9 <= param_7)) {
              for (iVar11 = piVar7[1]; iVar11 <= piVar7[3]; iVar11 = iVar11 + 1) {
                iVar4 = QHeaderView::visualIndex(*(QHeaderView **)(param_1 + 700),iVar11);
                if ((param_8 <= iVar4) && (iVar4 <= param_9)) {
                  QBitArray::setBit(param_5,(iVar4 + (iVar9 - param_6) * ((param_9 + 1) - param_8))
                                            - param_8);
                }
              }
            }
          }
          FUN_418a7cdc(&local_ac);
        }
      }
      local_d8 = local_d8 + -1;
    } while (local_d8 != 0);
    local_d8 = 0;
  }
  local_d8 = local_d8 + 1;
  FUN_4193bd14(auStack_dc);
  QPainter::setClipRegion(param_3,aQStack_e8,1);
  FUN_4193bd14(&local_e4);
  QRegion::~QRegion(aQStack_e8);
  return;
}
