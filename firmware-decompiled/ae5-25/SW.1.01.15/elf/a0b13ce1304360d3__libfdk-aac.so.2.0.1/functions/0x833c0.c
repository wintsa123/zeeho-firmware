// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082da0、FUN_00081afc、FUN_00081b20、FUN_00081b74、FUN_000a8b30，操作全局量 LAB_00083612、LAB_00083614，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000833c0
// 地址：0x833c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000833c0(int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
                int param_7,undefined1 param_8,undefined4 param_9,byte param_10,undefined1 *param_11
                ,int param_12)

{
  undefined2 uVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar17;
  int *piVar16;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  undefined8 uVar24;
  uint local_38;

  if (param_1 == 0) {
    return 1;
  }
  iVar10 = *(int *)(param_1 + 0xe70);
  uVar24 = FUN_00082da0(param_5,param_8);
  uVar18 = (uint)((ulonglong)uVar24 >> 0x20);
  if (7 < param_7 || (int)uVar24 == 0) {
    if (7 < param_7) {
      return 6;
    }
LAB_00083612:
    iVar20 = 6;
    goto LAB_00083614;
  }
  bVar23 = 2 < param_6;
  if (param_6 != 3) {
    bVar23 = param_6 != 0;
  }
  if (bVar23 && (param_6 != 3 && param_6 != 1)) goto LAB_00083612;
  if ((((((*(uint *)(param_1 + 0xe74) == param_2) && (*(ushort *)(param_1 + 0xe7c) == param_4)) &&
        (*(int *)(param_1 + 0xe68) == param_5)) &&
       ((iVar20 = *(int *)(param_1 + param_7 * 4), iVar20 != 0 &&
        (*(uint *)(iVar20 + 0x58) == param_6)))) &&
      ((-1 < *(int *)(param_1 + 0xe88) << 0x10 &&
       ((param_3 == 0 || (*(uint *)(param_1 + 0xe78) == param_3)))))) &&
     ((uVar18 == 2 || (*(byte *)(param_1 + 0xe85) == uVar18)))) {
    return 0;
  }
  iVar11 = *(int *)(param_1 + 0xe6c);
  if ((param_10 & 1) != 0) {
    *param_11 = 1;
  }
  uVar12 = *(uint *)(param_1 + 0xe88) & 0xc000;
  if (1 < param_12) {
    uVar12 = uVar12 | 0x1000;
  }
  if (param_5 == 0x27) {
    uVar12 = uVar12 | 1;
  }
  else if (param_5 == 0x14) {
    uVar12 = uVar12 | 2;
  }
  else if ((param_5 == 0x8f) || (param_5 == 0x92)) {
    uVar12 = uVar12 | 0x802;
  }
  else if (param_5 == 0x2a) {
    uVar12 = uVar12 | 4;
  }
  uVar7 = param_3 + 3 & (int)param_3 >> 0x20;
  if (param_3 < 0xfffffffd) {
    uVar7 = param_3;
  }
  if (param_2 == (int)uVar7 >> 2) {
    uVar12 = uVar12 | 0x80;
  }
  if (uVar18 == 1) {
    uVar12 = uVar12 | 0x100;
  }
  *(uint *)(param_1 + 0xe88) = uVar12;
  if ((param_10 & 1) != 0) {
    return 0;
  }
  piVar22 = (int *)(param_1 + param_7 * 4);
  *(uint *)(param_1 + 0xe74) = param_2;
  *(int *)(param_1 + 0xe68) = param_5;
  *(short *)(param_1 + 0xe7c) = (short)param_4;
  *(char *)(param_1 + 0xe85) = (char)((ulonglong)uVar24 >> 0x20);
  *(int *)(param_1 + 0xe80) = param_12;
  iVar20 = *(int *)(param_1 + param_7 * 4);
  if (iVar20 == 0) {
    iVar20 = FUN_00081afc(param_7);
    *(int *)(param_1 + param_7 * 4) = iVar20;
    if (iVar20 != 0) {
      *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + 1;
      goto LAB_000834c8;
    }
    if (iVar11 < *(int *)(param_1 + 0xe6c)) {
      return 4;
    }
    iVar11 = *(int *)(param_1 + 0xe70);
    iVar20 = 4;
LAB_00083a0c:
    if (iVar11 <= iVar10) {
LAB_00083614:
      iVar10 = *(int *)(param_1 + param_7 * 4);
      if (iVar10 != 0) {
        *(undefined1 *)(iVar10 + (uint)*(byte *)(iVar10 + 0x62) + 0x60) = 1;
      }
      return iVar20;
    }
  }
  else {
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) - *(int *)(iVar20 + 0x5c);
    iVar20 = *(int *)(param_1 + param_7 * 4);
LAB_000834c8:
    *(uint *)(iVar20 + 0x58) = param_6;
    switch(param_6) {
    case 0:
    case 3:
      if (param_7 == 0 && param_6 == 0) {
        iVar5 = 1;
        goto LAB_00083528;
      }
      iVar13 = *(int *)(iVar20 + 0x5c);
      if (1 < iVar13) goto LAB_000835d4;
      iVar5 = 1;
      *(undefined4 *)(iVar20 + 0x5c) = 1;
LAB_0008356a:
      iVar13 = 0;
      while( true ) {
        iVar8 = *(int *)(iVar20 + iVar13 * 4);
        if (iVar8 == 0) {
          uVar4 = FUN_00081b20(iVar13);
          *(undefined4 *)(iVar20 + iVar13 * 4) = uVar4;
          iVar8 = *(int *)(*piVar22 + iVar13 * 4);
          if (iVar8 == 0) {
            iVar20 = 4;
            goto LAB_000835e0;
          }
        }
        iVar13 = iVar13 + 1;
        *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
        FUN_00081b74(iVar8 + 0x3654);
        if (iVar13 == iVar5) break;
        iVar20 = *piVar22;
      }
      break;
    default:
      iVar13 = *(int *)(iVar20 + 0x5c);
      if (0 < iVar13) goto LAB_000835d4;
      *(undefined4 *)(iVar20 + 0x5c) = 0;
      break;
    case 0xffffffff:
    case 1:
      if (param_7 == 0 && param_6 == 0) {
        iVar5 = 2;
LAB_00083528:
        if (param_5 < 0x1e) {
          switch(param_5) {
          case 2:
          case 5:
          case 0x14:
          case 0x1d:
            goto switchD_00083536_caseD_2;
          default:
            goto switchD_00083536_caseD_3;
          }
        }
        if ((param_5 != 0x8f) && (param_5 != 0x92)) {
switchD_00083536_caseD_3:
          iVar13 = *(int *)(iVar20 + 0x5c);
          if (iVar5 < iVar13) goto LAB_000835d4;
          *(int *)(iVar20 + 0x5c) = iVar5;
          goto LAB_0008356a;
        }
      }
switchD_00083536_caseD_2:
      iVar13 = *(int *)(iVar20 + 0x5c);
      if (iVar13 < 3) {
        iVar5 = 2;
        *(undefined4 *)(iVar20 + 0x5c) = 2;
        goto LAB_0008356a;
      }
LAB_000835d4:
      iVar20 = 5;
      *(int *)(param_1 + 0xe70) = iVar13 + *(int *)(param_1 + 0xe70);
LAB_000835e0:
      if (iVar11 < *(int *)(param_1 + 0xe6c)) goto LAB_000835ec;
      goto LAB_00083a08;
    }
    if (**(char **)(param_1 + 0xe60) == '\0') {
      (*(char **)(param_1 + 0xe60))[2] = (char)*(undefined4 *)(param_1 + 0xe70);
      uVar18 = (uint)*(byte *)(*(int *)(param_1 + 0xe60) + 4);
      if ((int)uVar18 < (int)*(uint *)(param_1 + 0xe70)) {
        uVar18 = *(uint *)(param_1 + 0xe70);
      }
      *(char *)(*(int *)(param_1 + 0xe60) + 4) = (char)uVar18;
    }
    if (0 < *(int *)(param_1 + 0xe6c)) {
      piVar3 = (int *)(param_1 + -4);
      piVar14 = piVar3 + *(int *)(param_1 + 0xe6c);
      iVar20 = 0;
      do {
        piVar3 = piVar3 + 1;
        piVar15 = (int *)*piVar3;
        if (piVar15 != (int *)0x0) {
          iVar13 = piVar15[0x17];
          if (0 < iVar13) {
            iVar5 = iVar20 * 0x70 + *(int *)(param_1 + 0xe60) + 0x38;
            iVar8 = iVar20 * 0x44 + *(int *)(param_1 + 0xe60) + 0x428;
            piVar16 = piVar15;
            do {
              piVar17 = piVar16 + 1;
              iVar21 = *piVar16;
              *(int *)(iVar21 + 0x364c) = iVar5;
              *(int *)(iVar21 + 0x3650) = iVar8;
              iVar5 = iVar5 + 0x70;
              iVar8 = iVar8 + 0x44;
              piVar16 = piVar17;
            } while (piVar15 + iVar13 != piVar17);
          }
          iVar20 = iVar20 + iVar13;
        }
      } while (piVar14 != piVar3);
    }
    FUN_000a8b30(*(int *)(param_1 + param_7 * 4) + 0x60,2);
    if (param_5 == 0x27) {
      uVar9 = 0;
    }
    else if ((*(uint *)(param_1 + 0xe88) & 0x80) == 0) {
      uVar9 = 6;
    }
    else {
      uVar9 = 0xc;
    }
    if (*(int *)(param_1 + 0xe68) == 0x2a) {
      if (!(94000 < param_2 - 2000 || 96000 < (int)param_3)) {
        uVar18 = *(uint *)(param_1 + 0xe88);
        local_38 = (uVar18 & 0x3f) >> 5;
        goto LAB_00083728;
      }
LAB_000837d0:
      iVar20 = 6;
    }
    else {
      if (!(param_2 - 0x1900 < 0x15e01 && (int)param_3 < 0x17701)) goto LAB_000837d0;
      uVar18 = *(uint *)(param_1 + 0xe88);
      local_38 = (uVar18 & 0x3f) >> 5;
      if (*(int *)(param_1 + 0xe68) == 0x27) {
        if ((int)(uVar18 << 0x16) < 0) {
          local_38 = local_38 | 0x10;
        }
        else {
          local_38 = local_38 | 4;
        }
      }
LAB_00083728:
      if (param_3 == 0) {
        param_3 = param_2 << 1;
      }
      iVar13 = param_7 * 0x1c8;
      if (param_2 == param_3) {
        cVar6 = '\x02';
      }
      else {
        cVar6 = '\x01';
      }
      *(char *)(param_1 + 0xe7e) = cVar6;
      *(uint *)(param_1 + 0xe78) = param_3;
      if (param_2 == param_3) {
        uVar18 = uVar18 | 0x2000;
      }
      else {
        uVar18 = uVar18 & 0xffffdfff;
      }
      *(uint *)(param_1 + 0xe88) = uVar18;
      iVar20 = *(int *)(iVar13 + param_1 + 0x20);
      iVar5 = iVar13 + param_1;
      iVar8 = param_1 + iVar13 + 0x20;
      while( true ) {
        uVar12 = 1;
        if (iVar20 != 0) {
          uVar12 = (uVar18 & 0xffff) >> 0xf;
        }
        iVar20 = FUN_000790e0(iVar8,param_2,param_3,*(undefined4 *)(param_1 + 0xe80),param_4,uVar18,
                              uVar12);
        iVar21 = *(int *)(iVar5 + 0x20);
        if (0 < iVar21) {
          iVar21 = 1;
        }
        *(int *)(iVar5 + 0x20) = iVar21;
        if (param_1 + iVar13 + 0x1e8 == iVar8 + 0xe4) break;
        iVar20 = *(int *)(iVar5 + 0x104);
        uVar18 = *(uint *)(param_1 + 0xe88);
        iVar5 = iVar5 + 0xe4;
        iVar8 = iVar8 + 0xe4;
      }
      if (iVar20 == 0) {
        pcVar19 = *(char **)(param_1 + 0xe60);
        if (*pcVar19 == '\0') {
          iVar20 = param_7 * 0x1c8 + param_1;
          *(uint *)(pcVar19 + 0x24) = *(uint *)(pcVar19 + 0x24) | local_38;
          if (cVar6 == '\x01') {
            uVar4 = 0x40;
          }
          else {
            uVar4 = 0x20;
          }
          pcVar19[0x29] = *(char *)(iVar20 + 0x27);
          uVar1 = FUN_000a90b0(uVar4,*(undefined4 *)(param_1 + 0xe80));
          iVar5 = *(int *)(param_1 + 0xe60);
          *(undefined2 *)(iVar5 + 0x2c) = uVar1;
          *(char *)(iVar5 + 0x2f) = *(char *)(iVar20 + 0x26) * *(char *)(iVar20 + 0x28);
          *(undefined1 *)(*(int *)(param_1 + 0xe60) + 0x31) = uVar9;
          *(undefined1 *)(*(int *)(param_1 + 0xe60) + 0x33) = 0x40;
          *(undefined1 *)(*(int *)(param_1 + 0xe60) + 0x35) = 1;
        }
        iVar20 = *(int *)(param_1 + param_7 * 4);
        if (0 < *(int *)(iVar20 + 0x5c)) {
          iVar5 = 0;
          do {
            sVar2 = FUN_00082d58(*(undefined1 *)(iVar20 + 0x62),iVar20 + 99);
            iVar8 = iVar5 + 1;
            iVar20 = FUN_00080e70(*(undefined4 *)(iVar20 + iVar5 * 4),
                                  sVar2 * 0xe4 + iVar13 + 0x20 + param_1,iVar20 + 8,cVar6,local_38,
                                  *(undefined4 *)(param_1 + 0xe88),uVar9,iVar5,
                                  *(undefined2 *)(param_1 + 0xe7c));
            if (iVar20 != 0) goto LAB_000837d2;
            iVar20 = *piVar22;
            iVar5 = iVar8;
          } while (iVar8 < *(int *)(iVar20 + 0x5c));
        }
        if (*(int *)(param_1 + 0xe6c) != 1) goto switchD_0008396a_caseD_3;
        iVar20 = *(int *)(param_1 + 0xe68);
        if (iVar20 < 0x1e) {
          if (1 < iVar20) {
            switch(iVar20) {
            case 2:
            case 5:
            case 0x14:
            case 0x1d:
              goto switchD_0008396a_caseD_2;
            default:
              break;
            }
          }
          goto switchD_0008396a_caseD_3;
        }
        if ((iVar20 != 0x8f) && (iVar20 != 0x92)) goto switchD_0008396a_caseD_3;
switchD_0008396a_caseD_2:
        iVar20 = FUN_0007efa8(param_1 + 0xe64,param_4);
        if (iVar20 == 0) {
switchD_0008396a_caseD_3:
          *(undefined1 *)(*(int *)(param_1 + param_7 * 4) + 0x62) = 0;
          *(undefined1 *)(*(int *)(param_1 + param_7 * 4) + 99) = 0;
          *(undefined1 *)(*(int *)(param_1 + param_7 * 4) + 100) = 1;
          return 0;
        }
        iVar20 = 2;
      }
    }
LAB_000837d2:
    if (*(int *)(param_1 + 0xe6c) <= iVar11) {
LAB_00083a08:
      iVar11 = *(int *)(param_1 + 0xe70);
      goto LAB_00083a0c;
    }
  }
  if (*(int *)(param_1 + param_7 * 4) == 0) {
    return iVar20;
  }
LAB_000835ec:
  FUN_00082e9c(param_1,param_7);
  return iVar20;
}
