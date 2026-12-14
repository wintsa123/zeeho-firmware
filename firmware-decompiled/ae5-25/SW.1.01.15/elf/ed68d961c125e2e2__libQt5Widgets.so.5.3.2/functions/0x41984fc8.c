// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986a30、FUN_41983282、FUN_41987884、FUN_41988680、FUN_419869b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41984fc8
// 地址：0x41984fc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41984fc8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_50;
  undefined4 local_2c [2];

  iVar3 = *(int *)(param_1 + 0x5c);
  iVar4 = (param_2 + 0x2c) * 4;
  iVar12 = iVar4 + 0x28;
  iVar4 = iVar4 + 0x20;
  iVar10 = param_1 + (param_2 + 0x2c) * 4;
  iVar7 = *(int *)(*(int *)(param_1 + iVar12) + 0xc) - *(int *)(*(int *)(param_1 + iVar12) + 8);
  while (iVar7 = iVar7 + -1, -1 < iVar7) {
    puVar1 = (undefined4 *)FUN_41986a30(param_1 + iVar12,iVar7);
    FUN_41983282(param_1,*puVar1);
  }
  iVar7 = param_1 + param_2 * 4;
  local_50 = *(int *)(*(int *)(param_1 + iVar4) + 0xc) - *(int *)(*(int *)(param_1 + iVar4) + 8);
  while (local_50 = local_50 + -1, -1 < local_50) {
    iVar11 = 0;
    piVar8 = *(int **)(*(int *)(param_1 + iVar4) +
                       (*(int *)(*(int *)(param_1 + iVar4) + 8) + local_50) * 4 + 0x10);
    FUN_41987884(local_2c,iVar10,piVar8);
    piVar9 = (int *)piVar8[4];
    piVar5 = (int *)piVar8[5];
    FUN_41988680(iVar10,piVar9,piVar5,piVar8[6]);
    while (iVar11 < *(int *)(piVar8[7] + 0xc) - *(int *)(piVar8[7] + 8)) {
      piVar2 = (int *)FUN_41986a30(piVar8 + 7,iVar11);
      iVar11 = iVar11 + 1;
      iVar6 = *piVar2;
      if (piVar8 == *(int **)(iVar6 + 0xc)) {
        *(int **)(iVar6 + 0xc) = piVar9;
      }
      else {
        *(int **)(iVar6 + 0x10) = piVar9;
      }
      FUN_41988680(iVar10,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
    }
    iVar11 = 0;
    while (iVar11 < *(int *)(piVar8[8] + 0xc) - *(int *)(piVar8[8] + 8)) {
      piVar2 = (int *)FUN_41986a30(piVar8 + 8,iVar11);
      iVar11 = iVar11 + 1;
      iVar6 = *piVar2;
      if (piVar8 == *(int **)(iVar6 + 0xc)) {
        *(int **)(iVar6 + 0xc) = piVar5;
      }
      else {
        *(int **)(iVar6 + 0x10) = piVar5;
      }
      FUN_41988680(iVar10,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
    }
    for (iVar11 = 0; iVar6 = FUN_419869b2(local_2c), iVar11 < iVar6; iVar11 = iVar11 + 1) {
      puVar1 = (undefined4 *)FUN_419869bc(local_2c,iVar11);
      FUN_4198853c(iVar10,piVar8,*puVar1);
    }
    if (*piVar8 == iVar3) {
      if (*piVar9 != iVar3) {
        piVar9 = piVar5;
      }
      if (piVar8 == *(int **)(iVar7 + 0xb8)) {
        *(int **)(iVar7 + 0xb8) = piVar9;
      }
      else if (piVar8 == *(int **)(iVar7 + 0xc0)) {
        *(int **)(iVar7 + 0xc0) = piVar9;
      }
      else if (piVar8 == *(int **)(iVar7 + 200)) {
        *(int **)(iVar7 + 200) = piVar9;
      }
    }
    FUN_4198676e(piVar8 + 8);
    FUN_4198676e(piVar8 + 7);
    operator_delete(piVar8);
    FUN_4198699c(local_2c);
  }
  iVar3 = *(int *)(param_1 + iVar12);
  iVar7 = *(int *)(iVar3 + 0xc);
  piVar9 = (int *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
  while ((int *)(iVar3 + 0x10 + iVar7 * 4) != piVar9) {
    piVar8 = piVar9 + 1;
    piVar5 = (int *)*piVar9;
    piVar9 = piVar8;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  local_2c[0] = *(undefined4 *)(param_1 + iVar12);
  *(undefined4 **)(param_1 + iVar12) = &QListData::shared_null;
  FUN_4198676e(local_2c);
  local_2c[0] = *(undefined4 *)(param_1 + iVar4);
  *(undefined4 **)(param_1 + iVar4) = &QListData::shared_null;
  FUN_419867e8(local_2c);
  return;
}
