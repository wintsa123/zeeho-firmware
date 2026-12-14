// 功能：解析 MBR 及扩展分区表：读取扇区处理 AIX/EZD 等格式，枚举主分区并递归解析扩展分区，输出分区名与类型。
// 名称：msdos_partition
// 地址：0xc0527dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 msdos_partition(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  char cVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  uint param3;
  uint uVar15;
  int iVar16;
  uint param4;
  char *pcVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined4 uStack_78;
  int iStack_58;
  int aiStack_54 [12];

  iVar12 = *(int *)(*param_1 + 0x48);
  if ((*(int *)(iVar12 + 0x20c) == 0) ||
     (uVar15 = *(uint *)(*(int *)(iVar12 + 0x20c) + 0x314), uVar15 == 0)) {
    uVar15 = 1;
  }
  else {
    uVar15 = uVar15 >> 9;
  }
  if (*(int *)(iVar12 + 0x4c) == 0 && *(int *)(iVar12 + 0x48) == 0) {
    *(undefined1 *)(param_1 + 0xc) = 1;
    return 0xffffffff;
  }
  pcVar5 = (char *)read_dev_sector(*param_1,param_2,0,0,&iStack_58);
  if (pcVar5 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar17 = pcVar5 + 0x1be;
  if ((((*pcVar5 == -0x37) && (pcVar5[1] == -0x3e)) && (pcVar5[2] == -0x2c)) && (pcVar5[3] == -0x3f)
     ) {
    pcVar14 = pcVar17;
    do {
      bVar2 = pcVar14[4];
      bVar11 = bVar2 + 0x7e;
      bVar20 = 0xfc < bVar2;
      bVar18 = bVar2 == 0xfd;
      if (!bVar18) {
        bVar20 = bVar11 != 0;
      }
      bVar19 = bVar11 == 1;
      if (!bVar20 || (bVar18 || bVar19)) {
        bVar11 = 1;
      }
      if (bVar20 && (!bVar18 && !bVar19)) {
        bVar11 = 0;
      }
      if (bVar2 == 0x8e) {
        bVar11 = bVar11 | 1;
      }
      if ((bVar11 != 0) || (bVar2 == 0xf || (bVar2 & 0x7f) == 5)) goto LAB_c0527e22;
      bVar20 = false;
      pcVar14 = pcVar14 + 0x10;
    } while (pcVar5 + 0x1fe != pcVar14);
    iVar12 = *(int *)(*param_1 + 0x48);
    if (*(int *)(iVar12 + 0x4c) == 0 && *(uint *)(iVar12 + 0x48) < 8) {
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
    else {
      pcVar14 = (char *)read_dev_sector(*param_1,pcVar14,7,0,aiStack_54);
      if (pcVar14 != (char *)0x0) {
        if (((*pcVar14 == '_') && (pcVar14[1] == 'L')) && (pcVar14[2] == 'V')) {
          bVar20 = pcVar14[3] == 'M';
        }
        if (*(int *)(aiStack_54[0] + 0x14) << 0x1f < 0) {
          aiStack_54[0] = *(int *)(aiStack_54[0] + 0x14) + -1;
        }
        piVar13 = (int *)(aiStack_54[0] + 0x10);
        HintPreloadData(piVar13);
        do {
          ExclusiveAccess(piVar13);
          iVar12 = *piVar13;
          bVar18 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar18);
        *piVar13 = iVar12 + -1;
        if (iVar12 + -1 == 0) {
          __put_page();
        }
        if (bVar20) {
          if (*(int *)(iStack_58 + 0x14) << 0x1f < 0) {
            iStack_58 = *(int *)(iStack_58 + 0x14) + -1;
          }
          piVar13 = (int *)(iStack_58 + 0x10);
          HintPreloadData(piVar13);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar20 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar20);
          *piVar13 = iVar12 + -1;
          if (iVar12 + -1 == 0) {
            __put_page();
          }
          strlcat(param_1[0xd]," [AIX]",0x1000);
          return 0;
        }
      }
    }
  }
LAB_c0527e22:
  if ((pcVar5[0x1fe] == 'U') && (pcVar5[0x1ff] == -0x56)) {
    iVar12 = 1;
    do {
      if ((pcVar5[iVar12 * 0x10 + 0x1ae] & 0x7fU) != 0) {
        if ((((iVar12 == 1) && (*(short *)(pcVar5 + 0xe) != 0)) && (pcVar5[0x10] != '\0')) &&
           (0xf7 < (byte)pcVar5[0x15] || pcVar5[0x15] == 0xf0)) {
          strlcat(param_1[0xd],"\n",0x1000);
          if (*(int *)(iStack_58 + 0x14) << 0x1f < 0) {
            iStack_58 = *(int *)(iStack_58 + 0x14) + -1;
          }
          piVar13 = (int *)(iStack_58 + 0x10);
          HintPreloadData(piVar13);
          do {
            ExclusiveAccess(piVar13);
            iVar12 = *piVar13;
            bVar20 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar20);
          *piVar13 = iVar12 + -1;
          if (iVar12 + -1 != 0) {
            return 1;
          }
          uVar7 = 1;
          goto LAB_c0527f6a;
        }
        goto LAB_c0527e2c;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 5);
    pcVar14 = pcVar17;
    do {
      pcVar1 = pcVar14 + 4;
      pcVar14 = pcVar14 + 0x10;
      if (*pcVar1 == -0x12) goto LAB_c0527e2c;
    } while (pcVar5 + 0x1fe != pcVar14);
    param3 = *(uint *)(pcVar5 + 0x1b8);
    param4 = 1;
    param_1[10] = 5;
    pcVar5 = pcVar17;
    do {
      uVar3 = (ulonglong)*(uint *)(pcVar5 + 0xc) * (ulonglong)uVar15;
      if (uVar3 != 0) {
        uVar7 = (undefined4)((ulonglong)*(uint *)(pcVar5 + 8) * (ulonglong)uVar15 >> 0x20);
        uStack_78 = (undefined4)((ulonglong)*(uint *)(pcVar5 + 8) * (ulonglong)uVar15);
        if (pcVar5[4] == 0xf || (pcVar5[4] & 0x7fU) == 5) {
          if ((int)param4 < param_1[0xb]) {
            puVar6 = (undefined4 *)(param_1[9] + param4 * 0x80);
            *puVar6 = uStack_78;
            puVar6[1] = uVar7;
            uVar10 = uVar15;
            if (uVar15 < 2) {
              uVar10 = 2;
            }
            uVar4 = (ulonglong)uVar10;
            if ((int)(uVar3 >> 0x20) == 0 && (uint)uVar3 < uVar10) {
              uVar4 = uVar3;
            }
            *(ulonglong *)(param4 * 0x80 + param_1[9] + 8) = uVar4;
            snprintf((char *)aiStack_54,0x2c," %s%d",(char *)(param_1 + 1),param4);
            strlcat(param_1[0xd],aiStack_54,0x1000);
          }
          strlcat(param_1[0xd],&DAT_c07610c0,0x1000);
          parse_extended(param_1,param3,uStack_78,uVar7,uVar3,param3);
          strlcat(param_1[0xd],&DAT_c07610c4,0x1000);
        }
        else {
          if ((int)param4 < param_1[0xb]) {
            iVar16 = param_1[9];
            iVar12 = param4 * 0x80;
            *(undefined4 *)(iVar16 + iVar12) = uStack_78;
            ((undefined4 *)(iVar16 + iVar12))[1] = uVar7;
            *(ulonglong *)(param_1[9] + iVar12 + 8) = uVar3;
            snprintf((char *)aiStack_54,0x2c," %s%d",(char *)(param_1 + 1),param4);
            strlcat(param_1[0xd],aiStack_54,0x1000);
          }
          else {
            iVar12 = param4 << 7;
          }
          iVar16 = param_1[9];
          snprintf((char *)(iVar16 + iVar12 + 0x15),0x25,"%08x-%02x",param3,param4);
          *(undefined1 *)(iVar16 + iVar12 + 0x3a) = 0;
          *(undefined1 *)(param_1[9] + iVar12 + 0x14) = 1;
          uVar10 = (uint)(byte)pcVar5[4];
          bVar20 = uVar10 == 0xfd;
          if (bVar20) {
            uVar10 = param_1[9] + iVar12;
          }
          if (bVar20) {
            *(undefined4 *)(uVar10 + 0x10) = 1;
            uVar10 = (uint)(byte)pcVar5[4];
          }
          if (uVar10 == 0x54) {
            strlcat(param_1[0xd],&DAT_c07610c8,0x1000);
            uVar10 = (uint)(byte)pcVar5[4];
          }
          if (uVar10 == 0x55) {
            strlcat(param_1[0xd],"[EZD]",0x1000);
          }
        }
      }
      param4 = param4 + 1;
      pcVar5 = pcVar5 + 0x10;
    } while (param4 != 5);
    strlcat(param_1[0xd],"\n",0x1000);
    iVar12 = 1;
    do {
      if (*(uint *)(pcVar17 + 0xc) != 0) {
        pcVar8 = parse_freebsd + 1;
        cVar9 = -0x5b;
        pcVar5 = &DAT_c06e3d8c;
        while (pcVar17[4] != cVar9) {
          pcVar8 = *(code **)(pcVar5 + 4);
          if (pcVar8 == (code *)0x0) goto LAB_c0528084;
          cVar9 = *pcVar5;
          pcVar5 = pcVar5 + 8;
        }
        (*pcVar8)(param_1,pcVar8,(int)((ulonglong)*(uint *)(pcVar17 + 8) * (ulonglong)uVar15),
                  (int)((ulonglong)*(uint *)(pcVar17 + 8) * (ulonglong)uVar15 >> 0x20),
                  (ulonglong)*(uint *)(pcVar17 + 0xc) * (ulonglong)uVar15,iVar12);
      }
LAB_c0528084:
      iVar12 = iVar12 + 1;
      pcVar17 = pcVar17 + 0x10;
    } while (iVar12 != 5);
    if (*(int *)(iStack_58 + 0x14) << 0x1f < 0) {
      iStack_58 = *(int *)(iStack_58 + 0x14) + -1;
    }
    piVar13 = (int *)(iStack_58 + 0x10);
    HintPreloadData(piVar13);
    do {
      ExclusiveAccess(piVar13);
      iVar12 = *piVar13;
      bVar20 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar20);
    *piVar13 = iVar12 + -1;
    if (iVar12 + -1 != 0) {
      return 1;
    }
    uVar7 = 1;
  }
  else {
LAB_c0527e2c:
    if (*(int *)(iStack_58 + 0x14) << 0x1f < 0) {
      iStack_58 = *(int *)(iStack_58 + 0x14) + -1;
    }
    piVar13 = (int *)(iStack_58 + 0x10);
    HintPreloadData(piVar13);
    do {
      ExclusiveAccess(piVar13);
      iVar12 = *piVar13;
      bVar20 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar20);
    *piVar13 = iVar12 + -1;
    uVar7 = 0;
    if (iVar12 + -1 != 0) {
      return 0;
    }
  }
LAB_c0527f6a:
  __put_page();
  return uVar7;
}
