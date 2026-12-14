// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，操作全局量 LAB_00056c06，根据条件分支处理，包含循环遍历。
// 名称：FUN_00056aa8
// 地址：0x56aa8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00056aa8(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  char *pcVar18;
  int iVar19;
  int *piVar20;
  byte *pbVar21;
  bool bVar22;
  bool bVar23;
  int local_7c [3];
  int local_70 [3];
  uint local_64 [11];
  uint local_38 [5];

  puVar5 = local_64;
  puVar15 = local_64 + 3;
  FUN_000a8b30(puVar5,0xc);
  FUN_000a8b30(puVar15,0x30);
  uVar12 = 0;
  puVar17 = puVar15;
  do {
    puVar13 = puVar17;
    piVar16 = local_7c;
    piVar20 = local_70;
    pbVar21 = (byte *)(param_1 + 2);
    do {
      pbVar21 = pbVar21 + 1;
      bVar2 = *pbVar21;
      if (bVar2 != 0) {
        iVar6 = *piVar16;
        pbVar8 = (byte *)(iVar6 + -1);
        pbVar9 = pbVar8;
        do {
          pbVar1 = pbVar9 + 1;
          if (*pbVar1 == uVar12) {
            uVar11 = *puVar5;
            if (pbVar9[*piVar20 + (1 - iVar6)] == 0) {
              iVar19 = 1;
            }
            else {
              iVar19 = 2;
            }
            *puVar13 = *puVar13 + iVar19;
            *puVar5 = uVar11 + iVar19;
          }
          pbVar9 = pbVar1;
        } while (pbVar8 + bVar2 != pbVar1);
      }
      puVar13 = puVar13 + 1;
      piVar16 = piVar16 + 1;
      piVar20 = piVar20 + 1;
    } while (pbVar21 != (byte *)(param_1 + 5));
    if (uVar12 == 0) {
      local_64[6] = local_64[6] + *(byte *)(param_1 + 6);
      local_64[0] = local_64[0] + *(byte *)(param_1 + 6);
    }
    else if (uVar12 == 2) break;
    uVar12 = uVar12 + 1;
    puVar17 = puVar17 + 4;
    puVar5 = puVar5 + 1;
  } while( true );
  if (param_3 < local_64[1] + local_64[0] + local_64[2]) {
    return 0xffffffff;
  }
  if (local_64[0] != 0) {
    iVar6 = 0;
    uVar11 = 0;
    uVar14 = 0;
    pcVar18 = (char *)(param_2 + -1);
    uVar12 = local_64[3];
    do {
      bVar23 = 1 < uVar11;
      bVar22 = uVar11 == 2;
      if (uVar11 < 3) {
        bVar23 = uVar14 <= uVar12;
        bVar22 = uVar12 == uVar14;
      }
      if (!bVar23 || bVar22) {
        uVar4 = uVar11 + 1;
        puVar5 = puVar15 + uVar11 + 1;
        do {
          uVar11 = uVar4;
          uVar12 = uVar12 + *puVar5;
          bVar23 = 1 < uVar11;
          bVar22 = uVar11 == 2;
          if (uVar11 < 3) {
            bVar23 = uVar14 <= uVar12;
            bVar22 = uVar12 == uVar14;
          }
          iVar6 = iVar6 + puVar5[3] + puVar5[7];
          uVar4 = uVar11 + 1;
          puVar5 = puVar5 + 1;
        } while (!bVar23 || bVar22);
      }
      cVar3 = (char)uVar14;
      uVar14 = uVar14 + 1;
      pcVar18 = pcVar18 + 1;
      *pcVar18 = (char)iVar6 + cVar3;
    } while (local_64[0] != uVar14);
  }
  iVar6 = 0;
  puVar5 = local_64 + 4;
  do {
    uVar12 = puVar5[3];
    iVar6 = iVar6 + local_64[3];
    iVar19 = iVar6 + uVar12;
    puVar7 = (undefined1 *)((local_64[0] - 1) + param_2);
    if (uVar12 == 0) {
      uVar12 = puVar5[7];
      puVar7 = (undefined1 *)((local_64[0] - 1) + param_2);
      iVar10 = uVar12 + iVar6;
      if (uVar12 != 0) goto LAB_00056c06;
    }
    else {
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = (char)iVar6;
        iVar6 = iVar6 + 1;
      } while (iVar19 != iVar6);
      local_64[0] = local_64[0] + uVar12;
      uVar12 = puVar5[7];
      iVar10 = uVar12 + iVar19;
      puVar7 = (undefined1 *)((local_64[0] - 1) + param_2);
      iVar6 = iVar19;
      if (uVar12 != 0) {
LAB_00056c06:
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)iVar6;
          iVar6 = iVar6 + 1;
        } while (iVar10 != iVar6);
        local_64[0] = local_64[0] + uVar12;
        iVar6 = iVar10;
      }
    }
    if (local_64 + 7 == puVar5) {
      return 0;
    }
    local_64[3] = *puVar5;
    puVar5 = puVar5 + 1;
  } while( true );
}
