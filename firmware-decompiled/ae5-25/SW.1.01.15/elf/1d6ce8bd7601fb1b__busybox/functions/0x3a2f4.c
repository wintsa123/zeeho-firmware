// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036774、FUN_0003a148、FUN_0003833c，操作全局量 DAT_000d9a80、LAB_0003a38c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a2f4
// 地址：0x3a2f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003a2f4(void)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  int iVar21;
  int local_34;

  uVar18 = 2;
  bVar4 = false;
  do {
    iVar5 = DAT_000d9a80;
    uVar9 = *(uint *)(DAT_000d9a80 + -0x18);
    uVar17 = *(uint *)(DAT_000d9a80 + -0x20);
    if (uVar9 == 0) {
      if (bVar4) {
        FUN_00036774(0,*(undefined1 *)(uVar17 + *(int *)(DAT_000d9a80 + -0x38) + -1));
      }
      iVar10 = *(int *)(iVar5 + -0x2c);
      if (iVar10 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar5 + -0x38) + iVar10;
      }
      FUN_0003a148(iVar6,*(int *)(iVar5 + -0x20) - iVar10,1);
      return;
    }
    iVar21 = *(int *)(DAT_000d9a80 + -0x38);
    iVar6 = *(int *)(DAT_000d9a80 + -0x34);
    uVar11 = ((uint)*(byte *)(iVar21 + uVar17 + 2) ^ *(int *)(DAT_000d9a80 + -0x28) << 5) & 0x1fff;
    *(uint *)(DAT_000d9a80 + -0x28) = uVar11;
    iVar10 = uVar11 + 0x8000;
    uVar3 = *(ushort *)(iVar6 + iVar10 * 2);
    uVar11 = (uint)uVar3;
    *(ushort *)(iVar6 + (uVar17 & 0x7fff) * 2) = uVar3;
    *(short *)(iVar6 + iVar10 * 2) = (short)uVar17;
    iVar10 = *(int *)(iVar5 + -0x1c);
    *(uint *)(iVar5 + -0x24) = uVar18;
    if (((uVar11 == 0) || (0x101 < uVar18)) || (0x7efa < uVar17 - uVar11)) {
LAB_0003a38c:
      uVar18 = 2;
    }
    else {
      pcVar20 = (char *)(iVar21 + uVar17);
      if (uVar18 < 0x20) {
        local_34 = 0x1000;
      }
      else {
        local_34 = 0x400;
      }
      pcVar13 = (char *)(uVar17 + 0x102 + iVar21);
      cVar1 = pcVar20[uVar18 - 1];
      cVar2 = pcVar20[uVar18];
      uVar19 = 0x7efa;
      if (0x7efa < uVar17) {
        uVar19 = uVar17;
      }
      do {
        pcVar8 = (char *)(iVar21 + uVar11);
        if (((pcVar8[uVar18] == cVar2) && (pcVar8[uVar18 - 1] == cVar1)) &&
           ((*pcVar8 == *pcVar20 && (pcVar8[1] == pcVar20[1])))) {
          pcVar8 = pcVar8 + 2;
          pcVar14 = (char *)(iVar21 + uVar17 + 2);
          while( true ) {
            if (pcVar14[1] != pcVar8[1]) {
              pcVar14 = pcVar14 + 1;
              goto LAB_0003a4d8;
            }
            if (pcVar14[2] != pcVar8[2]) break;
            if (pcVar14[3] != pcVar8[3]) {
              pcVar14 = pcVar14 + 3;
              goto LAB_0003a4d8;
            }
            if (pcVar14[4] != pcVar8[4]) {
              pcVar14 = pcVar14 + 4;
              goto LAB_0003a4d8;
            }
            if (pcVar14[5] != pcVar8[5]) {
              pcVar14 = pcVar14 + 5;
              goto LAB_0003a4d8;
            }
            if (pcVar14[6] != pcVar8[6]) {
              pcVar14 = pcVar14 + 6;
              goto LAB_0003a4d8;
            }
            if (pcVar14[7] != pcVar8[7]) {
              pcVar14 = pcVar14 + 7;
              goto LAB_0003a4d8;
            }
            pcVar14 = pcVar14 + 8;
            if ((*pcVar14 != pcVar8[8]) || (pcVar8 = pcVar8 + 8, pcVar13 <= pcVar14))
            goto LAB_0003a4d8;
          }
          pcVar14 = pcVar14 + 2;
LAB_0003a4d8:
          iVar16 = -((int)pcVar13 - (int)pcVar14);
          uVar15 = iVar16 + 0x102;
          if ((int)uVar18 < (int)uVar15) {
            *(uint *)(iVar5 + -0x1c) = uVar11;
            if (0x101 < (int)uVar15) break;
            cVar1 = pcVar20[iVar16 + 0x101];
            cVar2 = pcVar20[uVar15];
            uVar18 = uVar15;
          }
        }
        uVar15 = uVar18;
        uVar11 = (uint)*(ushort *)(iVar6 + (uVar11 & 0x7fff) * 2);
        if (uVar11 <= uVar19 - 0x7efa) break;
        local_34 = local_34 + -1;
        uVar18 = uVar15;
      } while (local_34 != 0);
      uVar18 = uVar9;
      if (uVar15 <= uVar9) {
        uVar18 = uVar15;
      }
      if ((uVar18 == 3) && (0x1000 < uVar17 - *(int *)(iVar5 + -0x1c))) goto LAB_0003a38c;
    }
    uVar9 = *(uint *)(iVar5 + -0x24);
    iVar6 = *(int *)(iVar5 + -0x20);
    if ((uVar9 < 3) || (uVar9 < uVar18)) {
      if (bVar4) {
        iVar10 = FUN_00036774(0,*(undefined1 *)(iVar6 + *(int *)(iVar5 + -0x38) + -1));
        if (iVar10 != 0) {
          iVar10 = *(int *)(iVar5 + -0x2c);
          if (iVar10 < 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar5 + -0x38) + iVar10;
          }
          FUN_0003a148(iVar6,*(int *)(iVar5 + -0x20) - iVar10,0);
          *(undefined4 *)(iVar5 + -0x2c) = *(undefined4 *)(iVar5 + -0x20);
        }
        *(int *)(iVar5 + -0x20) = *(int *)(iVar5 + -0x20) + 1;
        *(int *)(iVar5 + -0x18) = *(int *)(iVar5 + -0x18) + -1;
      }
      else {
        *(int *)(iVar5 + -0x20) = iVar6 + 1;
        bVar4 = true;
        *(int *)(iVar5 + -0x18) = *(int *)(iVar5 + -0x18) + -1;
      }
    }
    else {
      iVar10 = FUN_00036774((iVar6 + -1) - iVar10,uVar9 - 3);
      iVar6 = *(int *)(iVar5 + -0x24);
      *(int *)(iVar5 + -0x24) = iVar6 + -2;
      iVar21 = *(int *)(iVar5 + -0x38);
      iVar16 = *(int *)(iVar5 + -0x34);
      *(int *)(iVar5 + -0x18) = (*(int *)(iVar5 + -0x18) + 1) - iVar6;
      do {
        iVar7 = *(int *)(iVar5 + -0x20);
        uVar9 = iVar7 + 1;
        *(uint *)(iVar5 + -0x20) = uVar9;
        uVar18 = ((uint)*(byte *)(iVar21 + iVar7 + 3) ^ *(int *)(iVar5 + -0x28) << 5) & 0x1fff;
        *(uint *)(iVar5 + -0x28) = uVar18;
        iVar12 = uVar18 + 0x8000;
        *(undefined2 *)(iVar16 + (uVar9 & 0x7fff) * 2) = *(undefined2 *)(iVar16 + iVar12 * 2);
        iVar6 = *(int *)(iVar5 + -0x24);
        *(short *)(iVar16 + iVar12 * 2) = (short)uVar9;
        iVar6 = iVar6 + -1;
        *(int *)(iVar5 + -0x24) = iVar6;
      } while (iVar6 != 0);
      *(int *)(iVar5 + -0x20) = iVar7 + 2;
      if (iVar10 == 0) {
        uVar18 = 2;
        bVar4 = false;
      }
      else {
        iVar6 = *(int *)(iVar5 + -0x2c);
        uVar18 = 2;
        bVar4 = false;
        iVar10 = 0;
        if (-1 < iVar6) {
          iVar10 = iVar21 + iVar6;
        }
        FUN_0003a148(iVar10,(iVar7 + 2) - iVar6,0);
        *(undefined4 *)(iVar5 + -0x2c) = *(undefined4 *)(iVar5 + -0x20);
      }
    }
    FUN_0003833c();
  } while( true );
}
