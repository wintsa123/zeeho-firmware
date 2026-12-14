// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bb24a8、malloc、FUN_41bb5064、FUN_41b7cb26、FUN_41bb50a2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bb39c0
// 地址：0x41bb39c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bb39c0(int param_1,undefined4 param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  int local_1c78;
  undefined1 auStack_1c74 [20];
  undefined1 auStack_1c60 [8];
  undefined4 local_1c58;
  undefined1 auStack_1850 [8];
  undefined4 *local_1848;
  int local_1440;
  int local_143c;
  undefined1 *local_1438;
  undefined1 auStack_1430 [5124];

  iVar7 = *(int *)(param_1 + 8);
  if (*(int *)(iVar7 + 0xc) == 0) {
    iVar7 = iVar7 + 8;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x14);
  }
  while( true ) {
    iVar5 = *(int *)(param_1 + 8);
    if (iVar7 == iVar5 + 8) break;
    iVar8 = *(int *)(iVar7 + 0xc);
    iVar9 = *(int *)(iVar7 + 0x10);
    iVar5 = *(int *)(iVar7 + 0x28);
    local_1c78 = iVar5;
    FUN_41bb24a8(auStack_1c74,param_1,iVar8,iVar8 + iVar9);
    local_143c = iVar9;
    if (iVar9 < 0x101) {
      local_1440 = 0x100;
      local_1438 = auStack_1430;
    }
    else {
      local_1438 = malloc(iVar9 * 0x14);
      local_1440 = iVar9;
    }
    puVar10 = local_1438 + iVar9 * 0x14;
    while (local_1438 != puVar10) {
      puVar10 = puVar10 + -0x14;
      FUN_41bb5064(puVar10);
    }
    iVar11 = 0;
    FUN_41b7cb26(auStack_1c60,iVar9);
    FUN_41b7cb26(auStack_1850,iVar9);
    do {
      pfVar1 = (float *)FUN_41bb50a2(iVar7 + 0x14,iVar11);
      fVar14 = *pfVar1;
      pfVar1 = (float *)FUN_41bb50a2(auStack_1c74,iVar11);
      if (iVar11 == 2) {
        fVar13 = *pfVar1 - fVar14;
      }
      else {
        fVar13 = fVar14 - *pfVar1;
      }
      if (0.0 < fVar13) {
        FUN_41bb319c(fVar14,param_1,iVar8,iVar8 + iVar9,local_1c58,local_1848,0,auStack_1c74,param_2
                    );
        puVar10 = local_1438;
        puVar6 = local_1848;
        for (iVar12 = 0; iVar12 < iVar9; iVar12 = iVar12 + 1) {
          puVar2 = (undefined4 *)FUN_41bb5080(puVar10 + iVar12 * 0x14,iVar11);
          *puVar2 = *puVar6;
          puVar6 = puVar6 + 1;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 3);
    for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
      FUN_41bb5a08(param_1 + 4);
      QGridLayoutBox::combine
                ((QGridLayoutBox *)
                 (*(int *)(param_1 + 4) + iVar8 * 0x14 + *(int *)(*(int *)(param_1 + 4) + 0xc)),
                 (QGridLayoutBox *)(local_1438 + iVar7 * 0x14));
      if (iVar5 != 0) {
        piVar3 = (int *)FUN_41b1e27a(param_1 + 0xc,iVar8);
        if (*piVar3 < iVar5) {
          piVar3 = &local_1c78;
        }
        piVar4 = (int *)FUN_41b1e27a(param_1 + 0xc,iVar8);
        *piVar4 = *piVar3;
      }
      iVar8 = iVar8 + 1;
    }
    FUN_41bb512c(auStack_1850);
    FUN_41bb512c(auStack_1c60);
    if (local_1438 != auStack_1430) {
      free(local_1438);
    }
    iVar7 = QMapNodeBase::nextNode();
  }
  *(undefined4 **)(param_1 + 8) = &QMapDataBase::shared_null;
  local_1440 = iVar5;
  FUN_41bb5418(&local_1440);
  return;
}
