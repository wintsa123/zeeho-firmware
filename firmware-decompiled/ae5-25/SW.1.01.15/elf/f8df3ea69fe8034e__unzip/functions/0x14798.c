// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getenv、__ctype_b_loc、strlen、malloc、memcpy，操作全局量 LAB_000147d6、LAB_00014824，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014798
// 地址：0x14798
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_00014798(uint *param_1,int *param_2,char *param_3,char *param_4)

{
  byte *pbVar1;
  ushort **ppuVar2;
  size_t sVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  byte bVar14;
  int iVar15;
  byte *pbVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;

  pbVar1 = (byte *)getenv(param_3);
  if (pbVar1 != (byte *)0x0) {
    ppuVar2 = __ctype_b_loc();
    uVar11 = (uint)*pbVar1;
    uVar10 = (*ppuVar2)[uVar11];
    while ((int)((uint)uVar10 << 0x12) < 0) {
      pbVar1 = pbVar1 + 1;
      uVar11 = (uint)*pbVar1;
      uVar10 = (*ppuVar2)[uVar11];
    }
    if (uVar11 != 0) goto LAB_000147d6;
  }
  pbVar1 = (byte *)getenv(param_4);
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  ppuVar2 = __ctype_b_loc();
  uVar11 = (uint)*pbVar1;
  uVar10 = (*ppuVar2)[uVar11];
  while ((int)((uint)uVar10 << 0x12) < 0) {
    pbVar1 = pbVar1 + 1;
    uVar11 = (uint)*pbVar1;
    uVar10 = (*ppuVar2)[uVar11];
  }
  if (uVar11 == 0) {
    return 0;
  }
LAB_000147d6:
  sVar3 = strlen((char *)pbVar1);
  pbVar4 = malloc(sVar3 + 1);
  if (pbVar4 == (byte *)0x0) {
    return 4;
  }
  memcpy(pbVar4,pbVar1,sVar3 + 1);
  uVar10 = (ushort)*pbVar4;
  iVar18 = 0;
  pbVar1 = pbVar4;
  do {
    iVar18 = iVar18 + 1;
    if (uVar10 == 0x22) {
      iVar15 = FUN_0001a4fc(pbVar1);
      bVar14 = pbVar1[iVar15];
      pbVar16 = pbVar1 + iVar15;
      if (bVar14 != 0x22 && bVar14 != 0) {
        do {
          if ((bVar14 == 0x5c) && (pbVar16[1] != 0)) {
            pbVar16 = pbVar16 + 1;
          }
          iVar15 = FUN_0001a4fc(pbVar16);
          pbVar16 = pbVar16 + iVar15;
          bVar14 = *pbVar16;
        } while (bVar14 != 0 && bVar14 != 0x22);
      }
      if (bVar14 == 0) break;
      uVar10 = (ushort)pbVar16[1];
      pbVar1 = pbVar16 + 1;
      if (uVar10 == 0) break;
      puVar6 = *ppuVar2;
      iVar15 = (int)(short)(ushort)pbVar16[1];
    }
    else {
      while( true ) {
        if (uVar10 == 0) goto LAB_00014824;
        puVar6 = *ppuVar2;
        iVar15 = (int)(short)uVar10;
        if ((int)((uint)puVar6[iVar15] << 0x12) < 0) break;
        iVar15 = FUN_0001a4fc(pbVar1);
        pbVar1 = pbVar1 + iVar15;
        uVar10 = (ushort)*pbVar1;
      }
    }
    while ((int)((uint)puVar6[iVar15] << 0x12) < 0) {
      iVar15 = FUN_0001a4fc(pbVar1);
      pbVar1 = pbVar1 + iVar15;
      uVar10 = (ushort)*pbVar1;
      iVar15 = (int)(short)(ushort)*pbVar1;
      if (uVar10 == 0) goto LAB_00014824;
      puVar6 = *ppuVar2;
    }
  } while( true );
LAB_00014824:
  puVar5 = malloc((*param_1 + iVar18 + 1) * 4);
  if (puVar5 == (undefined4 *)0x0) {
    free(pbVar4);
    return 4;
  }
  bVar14 = *pbVar4;
  puVar7 = (undefined4 *)*param_2;
  *param_2 = (int)(puVar7 + 1);
  puVar19 = (undefined8 *)(puVar5 + 2);
  *puVar5 = *puVar7;
  if (bVar14 == 0x22) goto LAB_000148b4;
LAB_0001485a:
  *(byte **)((int)puVar19 + -4) = pbVar4;
  bVar14 = *pbVar4;
  do {
    if (bVar14 == 0) {
LAB_000149b4:
      uVar12 = *param_1;
      uVar11 = uVar12 - 1;
      *param_1 = uVar11;
      if (uVar11 != 0) {
        puVar17 = (undefined8 *)*param_2;
        uVar8 = (int)puVar19 + (0xf - (int)puVar17);
        bVar21 = 0x1d < uVar8;
        bVar20 = uVar8 == 0x1e;
        if (0x1e < uVar8) {
          bVar21 = 6 < uVar12 - 2;
          bVar20 = uVar12 - 2 == 7;
        }
        if (!bVar21 || bVar20) {
          puVar7 = (undefined4 *)((int)puVar19 + -4);
          uVar8 = uVar11;
          do {
            uVar8 = uVar8 - 1;
            puVar7 = puVar7 + 1;
            *puVar7 = *(undefined4 *)puVar17;
            puVar17 = (undefined8 *)((int)puVar17 + 4);
          } while (uVar8 != 0);
        }
        else {
          uVar8 = 0;
          puVar9 = puVar19;
          puVar13 = puVar17;
          do {
            uVar8 = uVar8 + 1;
            uVar22 = *puVar13;
            uVar23 = puVar13[1];
            puVar13 = puVar13 + 2;
            *puVar9 = uVar22;
            puVar9[1] = uVar23;
            puVar9 = puVar9 + 2;
          } while (uVar8 != uVar11 >> 2);
          uVar8 = uVar11 & 0xfffffffc;
          iVar15 = uVar8 * 4;
          if (((uVar8 != uVar11) &&
              (*(undefined4 *)((int)puVar19 + uVar8 * 4) = *(undefined4 *)((int)puVar17 + uVar8 * 4)
              , uVar11 - uVar8 != 1)) &&
             (*(undefined4 *)((int)puVar19 + iVar15 + 4) =
                   *(undefined4 *)((int)puVar17 + iVar15 + 4), uVar11 - uVar8 != 2)) {
            *(undefined4 *)((int)puVar19 + iVar15 + 8) = *(undefined4 *)((int)puVar17 + iVar15 + 8);
          }
        }
        puVar19 = (undefined8 *)((int)puVar19 + uVar11 * 4);
      }
      *(undefined4 *)puVar19 = 0;
      *param_2 = (int)puVar5;
      *param_1 = iVar18 + uVar12;
      return 0;
    }
    if ((int)((uint)(*ppuVar2)[bVar14] << 0x12) < 0) break;
    iVar15 = FUN_0001a4fc(pbVar4);
    pbVar4 = pbVar4 + iVar15;
    bVar14 = *pbVar4;
  } while( true );
  pbVar1 = pbVar4 + 1;
  *pbVar4 = 0;
  while( true ) {
    bVar14 = *pbVar1;
    pbVar4 = pbVar1;
    while( true ) {
      uVar11 = (uint)bVar14;
      if (uVar11 == 0) goto LAB_000149b4;
      if (-1 < (int)((uint)(*ppuVar2)[uVar11] << 0x12)) break;
      iVar15 = FUN_0001a4fc(pbVar4);
      pbVar4 = pbVar4 + iVar15;
      bVar14 = *pbVar4;
    }
    puVar19 = (undefined8 *)((int)puVar19 + 4);
    if (uVar11 != 0x22) break;
LAB_000148b4:
    pbVar16 = pbVar4 + 1;
    *(byte **)((int)puVar19 + -4) = pbVar16;
    bVar14 = pbVar4[1];
    pbVar4 = pbVar16;
    if (bVar14 != 0x22 && bVar14 != 0) {
      do {
        if ((bVar14 == 0x5c) && (pbVar4[1] != 0)) {
          pbVar4 = pbVar4 + 1;
        }
        iVar15 = FUN_0001a4fc(pbVar4);
        pbVar4 = pbVar4 + iVar15;
        bVar14 = *pbVar4;
      } while (bVar14 != 0 && bVar14 != 0x22);
    }
    pbVar1 = pbVar4;
    if (bVar14 != 0) {
      pbVar1 = pbVar4 + 1;
      *pbVar4 = 0;
    }
    while( true ) {
      pbVar16 = (byte *)FUN_0001a514(pbVar16,0x5c);
      if (pbVar16 == (byte *)0x0) break;
      strcpy((char *)pbVar16,(char *)(pbVar16 + 1));
      if (*pbVar16 != 0) {
        pbVar16 = pbVar16 + 1;
      }
    }
  }
  goto LAB_0001485a;
}
