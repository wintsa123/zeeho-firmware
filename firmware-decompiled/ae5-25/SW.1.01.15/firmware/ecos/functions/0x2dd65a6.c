// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d965a6、FUN_ram_02d10ba6，操作全局量 LAB_ram_02dd68b4、LAB_ram_02dd666a，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd65a6
// 地址：0x2dd65a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd65a6(int param_1)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  short *psVar23;
  uint uVar24;
  int *piVar25;
  short *psVar26;
  int *piVar27;
  short *psVar28;
  short *psVar29;

  iVar22 = *(int *)(param_1 + 0x10);
  iVar11 = *(int *)(iVar22 + 0x2d400);
  iVar21 = *(int *)(iVar11 + 0xa5340);
  piVar20 = *(int **)(iVar21 + 0x13360);
  piVar10 = *(int **)(iVar11 + 0xa5344);
  iVar11 = *(int *)(iVar11 + 0xa5380);
  *(undefined4 *)(iVar22 + 8) = *(undefined4 *)(iVar22 + 0x2d344);
  *piVar20 = 1;
  if (piVar10 == (int *)0x0) goto LAB_ram_02dd68b4;
  iVar8 = piVar10[1];
  if ((short)iVar8 != (short)piVar20[1]) goto LAB_ram_02dd68b4;
  cVar6 = *(char *)((int)piVar10 + 6);
  if (*(char *)((int)piVar20 + 6) != cVar6) {
    *piVar20 = 0;
  }
  iVar12 = *piVar20;
  if ((iVar12 == 0) || (*piVar10 == 0)) {
    *(char *)((int)piVar20 + 6) = cVar6;
    piVar20[2] = piVar10[2];
    piVar20[0x4d] = piVar10[0x4d];
    *(char *)(piVar20 + 0x4e) = (char)piVar10[0x4e];
  }
  uVar24 = (uint)*(byte *)(piVar20 + 0x4e);
  if (((((short)piVar20[1] == (short)iVar8 &&
        *(char *)((int)piVar20 + 6) == *(char *)((int)piVar10 + 6)) && piVar10[2] == piVar20[2]) &&
       piVar10[0x4d] == piVar20[0x4d]) && (*(byte *)(piVar10 + 0x4e) == uVar24)) {
    if (uVar24 == 0) {
LAB_ram_02dd666a:
      bVar7 = true;
    }
    else {
      if (iVar12 == 0) {
        *(undefined1 *)((int)piVar20 + 0x139) = *(undefined1 *)((int)piVar10 + 0x139);
      }
      uVar15 = (uint)*(byte *)((int)piVar10 + 0x139);
      if (uVar15 != *(byte *)((int)piVar20 + 0x139)) goto LAB_ram_02dd6888;
      if (uVar15 == 0) {
        psVar28 = (short *)((int)piVar20 + 0x13a);
        psVar26 = (short *)((int)piVar10 + 0x13a);
        bVar7 = true;
        for (uVar15 = 0; uVar15 <= uVar24; uVar15 = uVar15 + 1) {
          if (iVar12 == 0) {
            *psVar28 = *psVar26;
          }
          sVar2 = *psVar28;
          psVar28 = psVar28 + 1;
          sVar3 = *psVar26;
          psVar26 = psVar26 + 1;
          bVar7 = (bool)(bVar7 & sVar2 == sVar3);
        }
      }
      else if (uVar15 == 2) {
        psVar23 = (short *)((int)piVar20 + 0x14a);
        psVar28 = (short *)((int)piVar10 + 0x14a);
        psVar26 = (short *)((int)piVar20 + 0x15a);
        psVar29 = (short *)((int)piVar10 + 0x15a);
        bVar7 = true;
        for (uVar15 = 0; uVar15 < uVar24; uVar15 = uVar15 + 1) {
          if (iVar12 == 0) {
            *psVar23 = *psVar28;
            *psVar26 = *psVar29;
          }
          sVar2 = *psVar26;
          psVar26 = psVar26 + 1;
          sVar3 = *psVar29;
          psVar29 = psVar29 + 1;
          sVar4 = *psVar23;
          psVar23 = psVar23 + 1;
          sVar5 = *psVar28;
          psVar28 = psVar28 + 1;
          bVar7 = (bool)(bVar7 & (sVar2 == sVar3 && sVar4 == sVar5));
        }
      }
      else if (uVar15 - 3 < 3) {
        if (iVar12 == 0) {
          piVar20[0x5b] = piVar10[0x5b];
          *(short *)(piVar20 + 0x5c) = (short)piVar10[0x5c];
        }
        bVar7 = (short)piVar20[0x5c] == (short)piVar10[0x5c] && piVar10[0x5b] == piVar20[0x5b];
      }
      else {
        if (uVar15 != 6) goto LAB_ram_02dd666a;
        if (iVar12 == 0) {
          *(undefined2 *)((int)piVar20 + 0x172) = *(undefined2 *)((int)piVar10 + 0x172);
        }
        uVar1 = *(ushort *)((int)piVar20 + 0x172);
        if ((uint)*(ushort *)((int)piVar10 + 0x172) != (uint)uVar1) goto LAB_ram_02dd6888;
        piVar27 = piVar20 + 0x5d;
        piVar25 = piVar10 + 0x5d;
        bVar7 = true;
        for (uVar24 = 0; uVar24 <= uVar1; uVar24 = uVar24 + 1) {
          if (iVar12 == 0) {
            *(char *)piVar27 = (char)*piVar25;
          }
          iVar8 = *piVar27;
          piVar27 = (int *)((int)piVar27 + 1);
          iVar9 = *piVar25;
          piVar25 = (int *)((int)piVar25 + 1);
          bVar7 = (bool)(bVar7 & (char)iVar8 == (char)iVar9);
        }
      }
    }
    if (iVar12 == 0) {
      *(char *)(piVar20 + 0x1f2) = (char)piVar10[0x1f2];
      *(undefined1 *)((int)piVar20 + 0x7c9) = *(undefined1 *)((int)piVar10 + 0x7c9);
      piVar20[499] = piVar10[499];
      *(char *)(piVar20 + 500) = (char)piVar10[500];
      piVar20[0x1f5] = piVar10[0x1f5];
      piVar20[0x1f6] = piVar10[0x1f6];
      piVar20[0x1f7] = piVar10[0x1f7];
      piVar20[0x1f9] = piVar10[0x1f9];
      piVar20[0x1fa] = piVar10[0x1fa];
      piVar20[0x1fb] = piVar10[0x1fb];
    }
    cVar6 = *(char *)((int)piVar10 + 0x7c9);
    iVar8 = piVar10[0x1f2];
    iVar16 = piVar10[499];
    iVar12 = piVar10[500];
    iVar17 = piVar10[0x1f5];
    iVar18 = piVar10[0x1f6];
    iVar19 = piVar10[0x1f7];
    iVar13 = piVar10[0x1f9];
    iVar9 = piVar10[0x1fa];
    iVar14 = piVar10[0x1fb];
    *piVar20 = 1;
    if ((bool)(bVar7 & ((iVar9 == piVar20[0x1fa] &&
                        (iVar13 == piVar20[0x1f9] &&
                        (((((((char)piVar20[0x1f2] == (char)iVar8 &&
                             cVar6 == *(char *)((int)piVar20 + 0x7c9)) && iVar16 == piVar20[499]) &&
                           (char)iVar12 == (char)piVar20[500]) && iVar17 == piVar20[0x1f5]) &&
                         iVar18 == piVar20[0x1f6]) && iVar19 == piVar20[0x1f7]))) &&
                       iVar14 == piVar20[0x1fb]))) goto LAB_ram_02dd68b4;
  }
LAB_ram_02dd6888:
  if ((iVar11 != 0) && (*(char *)(*(int *)(iVar22 + 0x2d400) + 0x1ae) == '\0')) {
    FUN_ram_02d965a6(iVar22);
  }
  *(undefined4 *)(*(int *)(iVar22 + 0x2d400) + 0xa5344) = 0;
LAB_ram_02dd68b4:
  FUN_ram_02d10ba6((uint)*(ushort *)(piVar20 + 1) * 0x7f4 + 0x11868 + *(int *)(iVar22 + 0x2d400),
                   *(int *)(iVar22 + 0x2d400) + 0x914a0);
  *(undefined2 *)(iVar21 + 0x13336) = 0;
  return 1;
}
