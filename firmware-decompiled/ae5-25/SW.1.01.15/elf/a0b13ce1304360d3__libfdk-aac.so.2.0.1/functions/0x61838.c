// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00066e28、FUN_000a90b0、FUN_00061768、FUN_000617f8，操作全局量 LAB_0006190a、LAB_00061b2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061838
// 地址：0x61838
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00061838(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6,int param_7,
            int param_8,int param_9,char param_10,int param_11,int param_12,int param_13,
            int param_14,undefined4 param_15)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  char cVar19;
  int iVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  bool bVar24;
  int local_10c;
  int local_104;
  int local_100;
  int aiStack_e4 [9];
  int local_c0 [9];
  int local_9c;
  int local_98 [29];

  local_100 = (int)param_6;
  if (param_11 != 0) {
    iVar20 = 0;
    pcVar7 = (char *)(param_1 + -1);
    pcVar14 = pcVar7 + param_11;
    do {
      pcVar4 = pcVar7 + (1 - param_1);
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '\x03') {
        aiStack_e4[iVar20] = (int)pcVar4;
        iVar20 = iVar20 + 1;
      }
    } while (pcVar14 != pcVar7);
  }
  param_4 = local_100 * 0xfc + param_4;
  if (param_5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(param_5 + local_100 * 4);
  }
  local_100 = local_100 * 4;
  piVar17 = (int *)(param_7 + local_100);
  FUN_00066e28(param_15,param_4,uVar8,*(undefined4 *)(param_7 + local_100),param_1,0,param_9,
               (int)param_10,param_8,param_11);
  if (param_11 != 0) {
    iVar20 = 0;
    local_10c = 0;
    piVar15 = (int *)(param_3 + local_100);
    pcVar7 = (char *)(param_1 + -1);
    do {
      pcVar14 = pcVar7 + 1;
      cVar19 = *pcVar14;
      if (cVar19 == '\0') {
        pcVar7[0x1c] = '\0';
        if (0 < param_9) {
          iVar10 = 0;
          do {
            iVar6 = iVar10;
            *(char *)(*(int *)(*piVar15 + iVar20 * 4) + iVar6) = param_10;
            iVar10 = iVar6 + 1;
          } while (param_9 != iVar6 + 1);
          iVar10 = 0;
          do {
            bVar24 = iVar6 != iVar10;
            *(undefined1 *)(*piVar17 + iVar10) =
                 *(undefined1 *)(*(int *)(*piVar15 + iVar20 * 4) + iVar10);
            iVar10 = iVar10 + 1;
          } while (bVar24);
        }
        **(undefined1 **)(param_1 + 0x24) = 0;
        cVar19 = *pcVar14;
        if (cVar19 != '\x01') goto LAB_0006190a;
LAB_00061b2c:
        if (0 < param_9) {
          iVar10 = 0;
          do {
            *(undefined1 *)(*(int *)(*piVar15 + iVar20 * 4) + iVar10) =
                 *(undefined1 *)(*piVar17 + iVar10);
            iVar10 = iVar10 + 1;
          } while (param_9 != iVar10);
          cVar19 = *pcVar14;
        }
        pcVar7[0x1c] = **(char **)(param_1 + 0x24);
        if (cVar19 != '\x02') goto LAB_00061910;
LAB_00061b5e:
        if (0 < param_9) {
          iVar10 = 0;
          do {
            *(undefined1 *)(*(int *)(*piVar15 + iVar20 * 4) + iVar10) =
                 *(undefined1 *)(*piVar17 + iVar10);
            iVar10 = iVar10 + 1;
          } while (param_9 != iVar10);
          cVar19 = *pcVar14;
        }
        cVar2 = **(char **)(param_1 + 0x24);
        local_c0[iVar20] = 1;
        pcVar7[0x1c] = cVar2;
      }
      else {
        if (cVar19 == '\x01') goto LAB_00061b2c;
LAB_0006190a:
        if (cVar19 == '\x02') goto LAB_00061b5e;
LAB_00061910:
        local_c0[iVar20] = 0;
      }
      if (cVar19 == '\x03') {
        iVar6 = param_1 + local_10c;
        piVar22 = &local_9c;
        uVar1 = (&DAT_000bbbd4)[*(char *)(iVar6 + 0x12)];
        iVar9 = aiStack_e4[local_10c];
        iVar10 = FUN_000a90b0(param_9 + -1,uVar1);
        FUN_00061768(piVar22,param_9,uVar1);
        iVar11 = *(int *)(*piVar15 + iVar9 * 4);
        iVar16 = local_10c * 0x1c + param_4;
        if (-1 < iVar10) {
          puVar5 = (undefined1 *)(local_9c + -1 + iVar16);
          iVar12 = local_9c;
          while( true ) {
            piVar22 = piVar22 + 1;
            iVar23 = *piVar22;
            puVar5 = puVar5 + 1;
            uVar1 = *puVar5;
            if (iVar12 < iVar23) {
              puVar13 = (undefined1 *)(iVar12 + -1 + iVar11);
              do {
                puVar13 = puVar13 + 1;
                *puVar13 = uVar1;
              } while ((undefined1 *)(iVar23 + iVar11 + -1) != puVar13);
            }
            if ((undefined1 *)(iVar16 + local_9c + iVar10) == puVar5) break;
            iVar12 = *piVar22;
          }
        }
        if (0 < param_9) {
          iVar10 = 0;
          do {
            *(undefined1 *)(*piVar17 + iVar10) =
                 *(undefined1 *)(*(int *)(*piVar15 + iVar9 * 4) + iVar10);
            iVar10 = iVar10 + 1;
          } while (param_9 != iVar10);
        }
        local_10c = local_10c + 1;
        **(undefined1 **)(param_1 + 0x24) = *(undefined1 *)(iVar6 + 9);
        pcVar7[0x1c] = *(char *)(iVar6 + 9);
      }
      if ((param_5 != 0) && (0 < param_9)) {
        iVar10 = 0;
        do {
          iVar6 = *(int *)(*piVar15 + iVar20 * 4);
          *(char *)(iVar6 + iVar10) =
               *(char *)(*(int *)(*(int *)(param_5 + local_100) + iVar20 * 4) + iVar10) +
               *(char *)(iVar6 + iVar10);
          iVar10 = iVar10 + 1;
        } while (param_9 != iVar10);
      }
      if (param_11 == iVar20 + 1) goto LAB_00061958;
      iVar20 = iVar20 + 1;
      pcVar7 = pcVar14;
    } while( true );
  }
  goto LAB_00061c4e;
LAB_00061958:
  pcVar7 = (char *)(param_1 + 0x1a);
  pcVar14 = pcVar7 + param_11;
  do {
    while (pcVar7 = pcVar7 + 1, *pcVar7 != '\x01') {
      if (pcVar14 == pcVar7) goto LAB_000619a0;
    }
    FUN_000617f8(*(undefined4 *)
                  (*(int *)(param_3 + local_100) + (int)pcVar7 * 4 + param_1 * -4 + -0x6c),param_8,
                 param_9);
    *pcVar7 = '\0';
  } while (pcVar14 != pcVar7);
LAB_000619a0:
  iVar10 = 0;
  local_104 = 0;
  piVar17 = local_c0;
  while( true ) {
    iVar6 = iVar10;
    if (*piVar17 == 1) {
      piVar15 = piVar17 + 1;
      iVar11 = iVar10;
      do {
        iVar16 = iVar11;
        iVar6 = *piVar15;
        iVar11 = iVar16 + 1;
        piVar15 = piVar15 + 1;
      } while (iVar6 == 1);
      iVar12 = *(int *)(param_12 + iVar11 * 4);
      iVar23 = *(int *)(param_12 + local_104 * 4);
      iVar9 = *(int *)(param_12 + iVar10 * 4);
      if (iVar20 <= iVar16) {
        return 0xfffffc2c;
      }
      iVar6 = local_104;
      if (0 < param_9) {
        iVar16 = 0;
        do {
          iVar18 = *(int *)(param_3 + local_100);
          cVar19 = *(char *)(*(int *)(iVar18 + local_104 * 4) + iVar16);
          if (iVar12 != iVar23) {
            cVar2 = FUN_000a90b0(((int)*(char *)(*(int *)(iVar18 + iVar11 * 4) + iVar16) -
                                 (int)cVar19) * (iVar9 - iVar23),iVar12 - iVar23);
            cVar19 = cVar2 + cVar19;
          }
          *(char *)(*(int *)(iVar18 + iVar10 * 4) + iVar16) = cVar19;
          iVar16 = iVar16 + 1;
        } while (param_9 != iVar16);
      }
    }
    local_104 = iVar6;
    if (iVar20 == iVar10) break;
    iVar10 = iVar10 + 1;
    piVar17 = piVar17 + 1;
  }
  if (param_8 == 0 && param_14 != 0) {
    return 0xfffffc30;
  }
  iVar20 = 0;
  do {
    if (0 < param_9) {
      iVar10 = 0;
      do {
        bVar3 = *(byte *)(*(int *)(*(int *)(param_3 + local_100) + iVar20) + iVar10);
        if (param_8 == 1) {
          if (7 < (uint)(int)(char)bVar3) {
            bVar3 = 0xff;
          }
        }
        else {
          uVar21 = (int)(char)bVar3 + 0xf;
          if (param_8 == 2) {
            bVar3 = bVar3 & 0xf;
          }
          else {
            bVar3 = (byte)uVar21;
            if (0x1e < uVar21) {
              bVar3 = 0xff;
            }
          }
        }
        *(byte *)(*(int *)(*(int *)(param_2 + local_100) + iVar20) + iVar10) = bVar3;
        iVar6 = *(int *)(*(int *)(param_2 + local_100) + iVar20);
        if (*(char *)(iVar6 + iVar10) == -1) {
          *(char *)(iVar6 + iVar10) = param_10;
        }
        iVar10 = iVar10 + 1;
      } while (param_9 != iVar10);
    }
    iVar20 = iVar20 + 4;
  } while (param_11 * 4 != iVar20);
LAB_00061c4e:
  if ((param_13 != 0) && (0 < param_9)) {
    iVar20 = (param_11 + 0x3fffffff) * 4;
    iVar10 = 0;
    do {
      *(undefined1 *)(*(int *)(*(int *)(param_2 + local_100) + iVar20 + 4) + iVar10) =
           *(undefined1 *)(*(int *)(*(int *)(param_2 + local_100) + iVar20) + iVar10);
      iVar10 = iVar10 + 1;
    } while (param_9 != iVar10);
  }
  return 0;
}
