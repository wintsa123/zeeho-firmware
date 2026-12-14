// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41878700、FUN_4187c7e8、FUN_4187b8a2、FUN_4187a95e、FUN_4187a96c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187b962
// 地址：0x4187b962
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187b962(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_48;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  piVar12 = *(int **)(param_1 + 0x80);
  for (iVar15 = 0; iVar15 < *(int *)(param_1 + 0x70); iVar15 = iVar15 + 1) {
    puVar11 = (undefined4 *)
              (*(int *)(param_1 + 0x78) + iVar15 * 0x24 + *(int *)(*(int *)(param_1 + 0x78) + 0xc));
    puVar2 = (undefined4 *)FUN_41878700(piVar12,iVar15);
    iVar16 = *(int *)(param_1 + 0x8c);
    uVar6 = puVar11[1];
    uVar7 = puVar11[2];
    uVar8 = puVar11[3];
    *puVar2 = *puVar11;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    uVar6 = puVar11[5];
    uVar7 = puVar11[6];
    uVar8 = puVar11[7];
    puVar2[4] = puVar11[4];
    puVar2[5] = uVar6;
    puVar2[6] = uVar7;
    puVar2[7] = uVar8;
    puVar2[8] = puVar11[8];
    iVar9 = *(int *)(iVar16 + 0xc);
    iVar3 = FUN_41878700(piVar12,iVar15);
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar16 + iVar9 + iVar15 * 4);
    iVar9 = FUN_41878700(piVar12,iVar15);
    *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar3 + 4);
  }
  bVar1 = false;
  while( true ) {
    for (iVar15 = 0;
        iVar15 < *(int *)(*(int *)(param_1 + 0x94) + 0xc) - *(int *)(*(int *)(param_1 + 0x94) + 8);
        iVar15 = iVar15 + 1) {
      puVar2 = (undefined4 *)FUN_4187c7e8(param_1 + 0x94,iVar15);
      puVar2 = (undefined4 *)*puVar2;
      iVar9 = puVar2[3];
      iVar3 = puVar2[1];
      if (iVar9 < 0) {
        iVar9 = *(int *)(param_1 + 0x70) + -1;
      }
      iVar16 = puVar2[4];
      if (iVar16 < 0) {
        iVar16 = *(int *)(param_1 + 0x74) + -1;
      }
      iVar4 = *(int *)(param_1 + 0x7c);
      iVar10 = iVar16 * 0x24 + *(int *)(iVar4 + 0xc) + iVar4;
      iVar16 = *(int *)(iVar10 + 0x1c);
      iVar10 = *(int *)(iVar10 + 0x20);
      iVar4 = *(int *)(*(int *)(iVar4 + 0xc) + puVar2[2] * 0x24 + iVar4 + 0x1c);
      if (iVar3 == iVar9) {
        if (!bVar1) {
          FUN_4187b8a2(param_1,puVar2);
        }
      }
      else if (bVar1) {
        FUN_4187a95e(auStack_38,*puVar2);
        local_48 = local_34;
        FUN_4187a96c(auStack_30,*puVar2);
        iVar14 = local_2c;
        iVar5 = FUN_4187a980(*puVar2);
        if (iVar5 != 0) {
          iVar16 = (**(code **)(*(int *)*puVar2 + 0x28))((int *)*puVar2,(iVar16 + iVar10) - iVar4);
          if (local_48 < iVar16) {
            local_48 = iVar16;
          }
          if (iVar14 < iVar16) {
            iVar14 = iVar16;
          }
        }
        uVar6 = FUN_4187c7ae(puVar2);
        FUN_4187b06c(piVar12,iVar3,iVar9,iVar14,local_48,param_1 + 0x84,uVar6);
      }
      else {
        FUN_4187b03a(piVar12,iVar3,iVar9);
      }
    }
    if (bVar1) break;
    bVar1 = true;
  }
  for (iVar15 = 0; iVar15 < *(int *)(param_1 + 0x70); iVar15 = iVar15 + 1) {
    iVar3 = *piVar12;
    iVar9 = iVar15 * 0x24 + *(int *)(iVar3 + 0xc);
    cVar13 = *(char *)(iVar3 + iVar9 + 0x10);
    if (cVar13 == '\0') {
      if (*(int *)(iVar3 + iVar9) < 1) {
        cVar13 = '\0';
      }
      else {
        cVar13 = '\x01';
      }
    }
    iVar3 = FUN_41878700(piVar12,iVar15);
    *(char *)(iVar3 + 0x10) = cVar13;
  }
  return;
}
