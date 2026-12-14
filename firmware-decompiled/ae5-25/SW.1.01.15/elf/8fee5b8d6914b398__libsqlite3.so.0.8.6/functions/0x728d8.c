// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、FUN_000723b4，操作全局量 LAB_00072aac、LAB_00072a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_000728d8
// 地址：0x728d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000728d8(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;

  if (param_2 == (int *)0x0) {
    return;
  }
  while( true ) {
    if (*param_5 != 0) {
      return;
    }
    if (*param_2 == 5) break;
    iVar8 = *param_4;
    iVar4 = param_2[3];
    if (*param_2 == 4) {
      iVar8 = iVar8 + 1;
    }
    *param_4 = iVar8;
    FUN_000728d8(param_1,iVar4,param_3,param_4,param_5);
    param_2 = (int *)param_2[4];
    if (param_2 == (int *)0x0) {
      return;
    }
  }
  iVar8 = param_2[5];
  iVar4 = *(int *)(iVar8 + 0x40);
  *param_3 = *param_3 + iVar4;
  if (iVar4 < 1) {
LAB_00072aac:
    *(undefined4 *)(iVar8 + 0x2c) = 0xffffffff;
    return;
  }
  uVar14 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar10 = 0;
  do {
    iVar12 = iVar10 * 0x18 + iVar8;
    uVar13 = *(undefined4 *)(iVar12 + 0x48);
    iVar9 = *(int *)(iVar12 + 0x4c);
    iVar11 = *(int *)(iVar12 + 0x50);
    puVar2 = (undefined4 *)sqlite3_malloc(0x38);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = 7;
      *(undefined4 *)(iVar12 + 0x5c) = 0;
LAB_00072a98:
      *param_5 = iVar3;
      return;
    }
    iVar12 = *param_1;
    if ((iVar11 != 0) && (iVar3 = *(int *)(iVar12 + 0xf8), 1 < iVar3)) {
      iVar7 = *(int *)(iVar12 + 0xfc);
      iVar6 = 1;
      iVar5 = iVar7;
      do {
        piVar1 = (int *)(iVar5 + 0x18);
        iVar5 = iVar5 + 0x18;
        if (iVar9 == *piVar1) {
          iVar11 = param_1[4];
          *puVar2 = uVar14;
          puVar2[1] = uVar15;
          puVar2[2] = uVar16;
          puVar2[3] = uVar17;
          puVar2[4] = uVar14;
          puVar2[5] = uVar15;
          puVar2[6] = uVar16;
          puVar2[7] = uVar17;
          puVar2[8] = uVar14;
          puVar2[9] = uVar15;
          puVar2[10] = uVar16;
          puVar2[0xb] = uVar17;
          puVar2[0xc] = uVar14;
          puVar2[0xd] = uVar15;
          iVar3 = FUN_000723b4(iVar12,iVar11,iVar6,0xfffffffe,uVar13,iVar9,0,0,puVar2);
          puVar2[9] = 1;
          goto LAB_000729c6;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar3);
      iVar5 = 1;
      do {
        piVar1 = (int *)(iVar7 + 0x18);
        iVar7 = iVar7 + 0x18;
        if (*piVar1 == iVar9 + 1) {
          iVar11 = param_1[4];
          *puVar2 = uVar14;
          puVar2[1] = uVar15;
          puVar2[2] = uVar16;
          puVar2[3] = uVar17;
          puVar2[4] = uVar14;
          puVar2[5] = uVar15;
          puVar2[6] = uVar16;
          puVar2[7] = uVar17;
          puVar2[8] = uVar14;
          puVar2[9] = uVar15;
          puVar2[10] = uVar16;
          puVar2[0xb] = uVar17;
          puVar2[0xc] = uVar14;
          puVar2[0xd] = uVar15;
          iVar3 = FUN_000723b4(iVar12,iVar11,iVar5,0xfffffffe,uVar13,iVar9,1,0,puVar2);
          if (iVar3 != 0) {
            *(undefined4 **)(iVar10 * 0x18 + iVar8 + 0x5c) = puVar2;
            goto LAB_00072a98;
          }
          iVar3 = FUN_000723b4(iVar12,param_1[4],0,0xfffffffe,uVar13,iVar9,0,0,puVar2);
          goto LAB_000729c6;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar3);
    }
    iVar3 = param_1[4];
    *puVar2 = uVar14;
    puVar2[1] = uVar15;
    puVar2[2] = uVar16;
    puVar2[3] = uVar17;
    puVar2[4] = uVar14;
    puVar2[5] = uVar15;
    puVar2[6] = uVar16;
    puVar2[7] = uVar17;
    puVar2[8] = uVar14;
    puVar2[9] = uVar15;
    puVar2[10] = uVar16;
    puVar2[0xb] = uVar17;
    puVar2[0xc] = uVar14;
    puVar2[0xd] = uVar15;
    iVar3 = FUN_000723b4(iVar12,iVar3,0,0xfffffffe,uVar13,iVar9,iVar11,0,puVar2);
    puVar2[9] = (uint)(iVar11 == 0);
LAB_000729c6:
    *(undefined4 **)(iVar10 * 0x18 + iVar8 + 0x5c) = puVar2;
    if (iVar3 != 0) goto LAB_00072a98;
    iVar10 = iVar10 + 1;
    if (iVar4 == iVar10) {
      iVar8 = param_2[5];
      goto LAB_00072aac;
    }
    iVar8 = param_2[5];
  } while( true );
}
