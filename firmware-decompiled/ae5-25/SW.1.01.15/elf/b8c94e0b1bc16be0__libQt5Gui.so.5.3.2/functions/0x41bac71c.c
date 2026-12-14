// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41babc7e、FUN_41bac11e、FUN_41bab8c4、FUN_41bade7c、FUN_41bac468，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bac71c
// 地址：0x41bac71c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bac71c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar9 = (undefined4 *)param_3[5];
  local_54 = (undefined4 *)FUN_41babc7e();
  puVar4 = local_54;
  puVar5 = puVar9;
  do {
    puVar7 = puVar5 + 1;
    puVar3 = puVar4 + 1;
    *puVar4 = *puVar5;
    puVar4 = puVar3;
    puVar5 = puVar7;
  } while (puVar7 != puVar9 + 10);
  *(undefined2 *)puVar3 = *(undefined2 *)puVar7;
  FUN_41bac11e(param_1 + 4,&local_54);
  piVar12 = (int *)(param_1 + 0x10);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = *(int *)(*piVar12 + 8);
  uStack_3c = uStack_4c;
  if (*(char *)(puVar9 + 10) == '\x02') {
    local_50 = 0;
    local_40 = 0;
    bVar1 = FUN_41bab8c4();
    uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    FUN_41bade7c(*(int *)(param_1 + 0x10),&uStack_48);
    bVar2 = FUN_41bac468(piVar12,puVar9,puVar9[2],&local_50,uVar13);
    bVar1 = bVar1 & bVar2;
    bVar2 = FUN_41bac468(piVar12,local_54,uVar13,&local_40,local_54[4]);
  }
  else {
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_34 = uStack_4c;
    uStack_2c = uStack_4c;
    bVar1 = FUN_41bab91a(iVar8 + puVar9[2] * 8,iVar8 + puVar9[3] * 8,iVar8 + puVar9[4] * 8,
                         iVar8 + puVar9[5] * 8,&local_50);
    uVar13 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    FUN_41bade7c(*(int *)(param_1 + 0x10),&local_40);
    bVar2 = FUN_41bac664(piVar12,puVar9,puVar9[2],&local_50,&uStack_48,uVar13);
    bVar1 = bVar1 & bVar2;
    bVar2 = FUN_41bac664(piVar12,local_54,uVar13,&local_38,&local_30,local_54[5]);
  }
  if ((bVar2 & bVar1) == 0) {
    *(byte *)((int)local_54 + 0x29) = *(byte *)((int)local_54 + 0x29) & 0xfe;
    *(byte *)((int)puVar9 + 0x29) = *(byte *)((int)puVar9 + 0x29) & 0xfe;
  }
  puVar4 = (undefined4 *)FUN_41babcb0(param_1 + 0x14);
  puVar5 = (undefined4 *)FUN_41babcb0(param_1 + 0x14);
  *puVar5 = 0;
  *puVar4 = 0;
  puVar4[5] = puVar9;
  puVar5[1] = 0x7fffffff;
  puVar5[2] = 0x7fffffff;
  puVar5[5] = local_54;
  puVar4[1] = 0x7fffffff;
  puVar4[2] = 0x7fffffff;
  puVar5[3] = 0x80000000;
  puVar5[4] = 0x80000000;
  puVar4[3] = 0x80000000;
  puVar4[4] = 0x80000000;
  iVar11 = 0;
  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  piVar12 = puVar9 + 2;
  do {
    iVar6 = *piVar12;
    iVar11 = iVar11 + 1;
    iVar10 = *(int *)(iVar8 + iVar6 * 8);
    iVar14 = iVar8 + iVar6 * 8;
    if (iVar10 < (int)puVar4[1]) {
      puVar4[1] = iVar10;
    }
    else {
      puVar4[1] = puVar4[1];
    }
    iVar10 = *(int *)(iVar14 + 4);
    if (iVar10 < (int)puVar4[2]) {
      puVar4[2] = iVar10;
    }
    else {
      puVar4[2] = puVar4[2];
    }
    iVar6 = *(int *)(iVar8 + iVar6 * 8);
    if ((int)puVar4[3] < iVar6) {
      puVar4[3] = iVar6;
    }
    else {
      puVar4[3] = puVar4[3];
    }
    iVar6 = *(int *)(iVar14 + 4);
    if ((int)puVar4[4] < iVar6) {
      puVar4[4] = iVar6;
    }
    else {
      puVar4[4] = puVar4[4];
    }
    piVar12 = piVar12 + 1;
  } while (iVar11 <= (int)(uint)*(byte *)(puVar9 + 10));
  iVar11 = 0;
  piVar12 = local_54 + 2;
  do {
    iVar6 = *piVar12;
    iVar11 = iVar11 + 1;
    iVar10 = *(int *)(iVar8 + iVar6 * 8);
    iVar14 = iVar8 + iVar6 * 8;
    if (iVar10 < (int)puVar5[1]) {
      puVar5[1] = iVar10;
    }
    else {
      puVar5[1] = puVar5[1];
    }
    iVar10 = *(int *)(iVar14 + 4);
    if (iVar10 < (int)puVar5[2]) {
      puVar5[2] = iVar10;
    }
    else {
      puVar5[2] = puVar5[2];
    }
    iVar6 = *(int *)(iVar8 + iVar6 * 8);
    if ((int)puVar5[3] < iVar6) {
      puVar5[3] = iVar6;
    }
    else {
      puVar5[3] = puVar5[3];
    }
    iVar6 = *(int *)(iVar14 + 4);
    if ((int)puVar5[4] < iVar6) {
      puVar5[4] = iVar6;
    }
    else {
      puVar5[4] = puVar5[4];
    }
    piVar12 = piVar12 + 1;
  } while (iVar11 <= (int)(uint)*(byte *)(local_54 + 10));
  *(undefined4 **)(puVar4[5] + 0x24) = puVar4;
  local_54[9] = puVar5;
  *param_3 = 1;
  bVar2 = *(byte *)((int)puVar9 + 0x29);
  param_3[5] = puVar4;
  param_3[6] = puVar5;
  if (-1 < (int)((uint)bVar2 << 0x1f)) {
    FUN_41bac11e(param_2,puVar4 + 5);
    FUN_41bac11e(param_2,puVar5 + 5);
  }
  return;
}
