// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __asan_internal_strlen、sprintf、__asan_internal_strncmp、FUN_0002e944、FUN_0002ebc4，使用字符串 "{default arg#"，并访问全局量 LAB_0002ef5e，按多分支选择处理路径。
// 名称：FUN_0002ed58
// 地址：0x2ed58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ed58(undefined1 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  uint **ppuVar17;
  byte *pbVar18;
  byte *pbVar19;
  int *piVar20;
  uint *puVar21;
  uint **ppuVar22;
  undefined4 *puVar23;
  undefined *puVar24;
  uint uVar25;
  char *pcVar26;
  uint **ppuVar27;
  undefined1 *puVar28;
  uint *puVar29;
  uint uVar30;
  char *pcVar31;
  undefined4 *puVar32;
  undefined1 *puVar33;
  char cVar34;
  undefined1 uVar35;
  byte bVar36;
  undefined4 unaff_r9;
  byte *pbVar37;
  uint *puVar38;
  uint uVar39;
  bool bVar40;
  uint *local_78;
  undefined4 local_74;
  uint *local_70;
  uint *puStack_6c;
  uint *local_68 [2];
  uint *local_60 [15];

  if (((param_3 == (uint *)0x0) || (uVar14 = param_3[1], 1 < (int)uVar14)) ||
     (iVar10 = *(int *)(param_1 + 0x11c), 0x400 < iVar10)) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  local_74 = *(undefined4 *)(param_1 + 300);
  param_3[1] = uVar14 + 1;
  local_78 = param_3;
  *(int *)(param_1 + 0x11c) = iVar10 + 1;
  *(uint ***)(param_1 + 300) = &local_78;
  if (*(int *)(param_1 + 0x118) != 0) goto LAB_0002ef5e;
  uVar39 = *param_3;
  bVar40 = false;
  switch(uVar39) {
  case 0:
    if ((param_2 & 4) == 0) {
      uVar30 = param_3[2];
      uVar25 = param_3[3];
      if (uVar25 != 0) {
        puVar28 = (undefined1 *)(uVar30 - 1);
        uVar14 = *(uint *)(param_1 + 0x100);
        do {
          puVar28 = puVar28 + 1;
          uVar35 = *puVar28;
          if (uVar14 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            uVar8 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            uVar14 = uVar39;
          }
          else {
            uVar8 = uVar14 + 1;
          }
          *(uint *)(param_1 + 0x100) = uVar8;
          param_1[uVar14] = uVar35;
          param_1[0x104] = uVar35;
          uVar14 = uVar8;
        } while (puVar28 != (undefined1 *)(uVar30 + uVar25 + -1));
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      pbVar15 = (byte *)param_3[2];
      pbVar37 = pbVar15 + param_3[3];
      if (pbVar15 < pbVar37) {
        do {
          bVar36 = *pbVar15;
          if ((((3 < (int)pbVar37 - (int)pbVar15) && (bVar36 == 0x5f)) && (pbVar15[1] == 0x5f)) &&
             ((pbVar15[2] == 0x55 && (pbVar15 + 3 < pbVar37)))) {
            pbVar18 = pbVar15 + 3;
            uVar14 = uVar39;
            do {
              pbVar19 = pbVar18 + 1;
              uVar25 = (uint)*pbVar18;
              uVar30 = uVar25 - 0x30;
              if (9 < (uVar30 & 0xff)) {
                uVar30 = uVar25 - 0x57;
                if (uVar25 - 0x41 < 6) {
                  uVar30 = uVar25 - 0x37;
                }
                else if (5 < uVar25 - 0x61) {
                  if (((pbVar18 < pbVar37) && (uVar14 < 0x100)) && (uVar25 == 0x5f)) {
                    iVar10 = *(int *)(param_1 + 0x100);
                    if (iVar10 == 0xff) {
                      param_1[0xff] = 0;
                      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                      iVar10 = 0;
                      *(undefined4 *)(param_1 + 0x100) = 0;
                      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                    }
                    *(int *)(param_1 + 0x100) = iVar10 + 1;
                    param_1[iVar10] = (char)uVar14;
                    param_1[0x104] = (char)uVar14;
                    goto LAB_00030f84;
                  }
                  break;
                }
              }
              uVar14 = uVar30 + uVar14 * 0x10;
              pbVar18 = pbVar19;
            } while (pbVar37 != pbVar19);
            bVar36 = 0x5f;
          }
          uVar14 = *(uint *)(param_1 + 0x100);
          if (uVar14 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            uVar14 = uVar39;
          }
          else {
            iVar10 = uVar14 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar10;
          param_1[uVar14] = bVar36;
          param_1[0x104] = bVar36;
          pbVar18 = pbVar15;
LAB_00030f84:
          pbVar15 = pbVar18 + 1;
        } while (pbVar15 < pbVar37);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 1:
  case 2:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    if ((param_2 & 4) == 0) {
      iVar10 = __asan_internal_strlen(&DAT_00041470);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041470;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041470 + iVar10 != puVar33);
      }
    }
    else {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x2e;
      param_1[0x104] = 0x2e;
    }
    piVar2 = (int *)param_3[3];
    if (*piVar2 == 0x47) {
      iVar10 = __asan_internal_strlen("{default arg#");
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        pcVar31 = "{default arg#";
        do {
          pcVar26 = pcVar31 + 1;
          cVar34 = *pcVar31;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          pcVar31 = pcVar26;
        } while ("{default arg#" + iVar10 != pcVar26);
      }
      sprintf((char *)local_68,"%d",piVar2[3] + 1);
      iVar10 = __asan_internal_strlen(local_68);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        ppuVar22 = local_68;
        do {
          ppuVar27 = (uint **)((int)ppuVar22 + 1);
          cVar34 = *(char *)ppuVar22;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          ppuVar22 = ppuVar27;
        } while (ppuVar27 != (uint **)((int)local_68 + iVar10));
      }
      iVar10 = __asan_internal_strlen(&DAT_00041484);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041484;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041484 + iVar10 != puVar33);
      }
      piVar2 = (int *)piVar2[2];
    }
    FUN_0002ed58(param_1,param_2,piVar2);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 3:
    uVar3 = *(undefined4 *)(param_1 + 0x114);
    puVar38 = (uint *)param_3[2];
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (puVar38 == (uint *)0x0) {
LAB_000318a6:
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    else {
      puVar29 = *(uint **)(param_1 + 0x110);
      iVar10 = 0;
      ppuVar22 = (uint **)0x0;
      ppuVar27 = local_68;
      do {
        ppuVar17 = ppuVar27;
        ppuVar17[2] = (uint *)0x0;
        iVar10 = iVar10 + 1;
        uVar14 = *puVar38;
        *ppuVar17 = (uint *)ppuVar22;
        ppuVar17[1] = puVar38;
        ppuVar17[3] = puVar29;
        if (uVar14 != 0x4d) {
          if (uVar14 < 0x4e) {
            if (4 < uVar14 - 0x1c) {
              *(uint ***)(param_1 + 0x114) = ppuVar17;
              if (uVar14 != 2) goto LAB_0002f446;
              puVar38 = (uint *)puVar38[3];
              if ((*puVar38 == 0x47) && (puVar38 = (uint *)puVar38[2], puVar38 == (uint *)0x0))
              goto LAB_000318a6;
              ppuVar22 = local_68 + iVar10 * 4;
              goto LAB_0002f42a;
            }
          }
          else if (1 < uVar14 - 0x4f) {
            *(uint ***)(param_1 + 0x114) = ppuVar17;
            goto LAB_0002f446;
          }
        }
        puVar38 = (uint *)puVar38[2];
        if (puVar38 == (uint *)0x0) {
          *(uint ***)(param_1 + 0x114) = ppuVar17;
          goto LAB_000318a6;
        }
        ppuVar22 = ppuVar17;
        ppuVar27 = ppuVar17 + 4;
      } while (iVar10 != 4);
      *(uint ***)(param_1 + 0x114) = ppuVar17;
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    goto LAB_0002f4ce;
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0x148);
    uVar4 = *(undefined4 *)(param_1 + 0x114);
    piVar2 = (int *)param_3[2];
    *(uint **)(param_1 + 0x148) = param_3;
    *(undefined4 *)(param_1 + 0x114) = 0;
    if ((((int)(param_2 << 0x1d) < 0) && (*piVar2 == 0)) &&
       ((piVar2[3] == 6 && (iVar10 = __asan_internal_strncmp(piVar2[2],"JArray"), iVar10 == 0)))) {
      FUN_0002ed58(param_1,param_2,param_3[3]);
      uVar5 = __asan_internal_strlen(&DAT_00041490);
      FUN_0002e944(param_1,&DAT_00041490,uVar5);
    }
    else {
      FUN_0002ed58(param_1,param_2,piVar2);
      if (param_1[0x104] == '<') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      if (param_1[0x104] == '>') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    *(undefined4 *)(param_1 + 0x114) = uVar4;
    *(undefined4 *)(param_1 + 0x148) = uVar3;
    break;
  case 5:
    if (*(int *)(param_1 + 0x120) == 0) {
      piVar2 = (int *)FUN_0002ebc4(param_1,param_3 + 2);
      if ((piVar2 == (int *)0x0) ||
         (((*piVar2 == 0x2f && (-1 < *(int *)(param_1 + 0x124))) &&
          (piVar2 = (int *)FUN_0002eba0(piVar2,*(int *)(param_1 + 0x124),piVar2),
          piVar2 == (int *)0x0)))) {
        *(undefined4 *)(param_1 + 0x118) = 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        uVar14 = param_3[1] - 1;
      }
      else {
        puVar32 = *(undefined4 **)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x110) = *puVar32;
        FUN_0002ed58(param_1,param_2,piVar2);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        *(undefined4 **)(param_1 + 0x110) = puVar32;
      }
    }
    else {
      uVar35 = 0x61;
      puVar24 = &UNK_00041494;
      iVar10 = *(int *)(param_1 + 0x100);
      while( true ) {
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar10] = uVar35;
        param_1[0x104] = uVar35;
        if (puVar24 == &UNK_00041498) break;
        puVar24 = puVar24 + 1;
        uVar35 = *puVar24;
        iVar10 = iVar13;
      }
      sprintf((char *)local_68,"%d",param_3[2] + 1);
      iVar10 = __asan_internal_strlen(local_68);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        ppuVar22 = local_68;
        do {
          ppuVar27 = (uint **)((int)ppuVar22 + 1);
          cVar34 = *(char *)ppuVar22;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          ppuVar22 = ppuVar27;
        } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
      }
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 6:
    uVar14 = param_3[2];
    if (uVar14 == 0) {
      iVar10 = __asan_internal_strlen(&DAT_00041684);
      if (iVar10 == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041684;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041684 + iVar10 != puVar33);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar10 = __asan_internal_strlen(&DAT_0004168c);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_0004168c;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_0004168c + iVar10 != puVar33);
      }
      sprintf((char *)local_68,"%d",uVar14);
      iVar10 = __asan_internal_strlen(local_68);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        ppuVar22 = local_68;
        do {
          ppuVar27 = (uint **)((int)ppuVar22 + 1);
          cVar34 = *(char *)ppuVar22;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          ppuVar22 = ppuVar27;
        } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x7d;
      param_1[0x104] = 0x7d;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 7:
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 8:
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x7e;
    param_1[0x104] = 0x7e;
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 9:
    iVar10 = __asan_internal_strlen("vtable for ");
    if (iVar10 != 0) {
      pcVar31 = "vtable for ";
      cVar34 = 'v';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("vtable for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 10:
    iVar10 = __asan_internal_strlen("VTT for ");
    if (iVar10 != 0) {
      pcVar31 = "VTT for ";
      cVar34 = 'V';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("VTT for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xb:
    iVar10 = __asan_internal_strlen("construction vtable for ");
    if (iVar10 != 0) {
      pcVar31 = "construction vtable for ";
      cVar34 = 'c';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("construction vtable for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = __asan_internal_strlen(&DAT_000414f0);
    if (iVar10 != 0) {
      uVar35 = 0x2d;
      iVar13 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_000414f1;
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = uVar35;
        param_1[0x104] = uVar35;
        if (&DAT_000414f0 + iVar10 == puVar24) break;
        uVar35 = *puVar24;
        iVar13 = iVar9;
        puVar24 = puVar24 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xc:
    iVar10 = __asan_internal_strlen("typeinfo for ");
    if (iVar10 != 0) {
      pcVar31 = "typeinfo for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("typeinfo for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xd:
    iVar10 = __asan_internal_strlen("typeinfo name for ");
    if (iVar10 != 0) {
      pcVar31 = "typeinfo name for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("typeinfo name for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xe:
    iVar10 = __asan_internal_strlen("typeinfo fn for ");
    if (iVar10 != 0) {
      pcVar31 = "typeinfo fn for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("typeinfo fn for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xf:
    iVar10 = __asan_internal_strlen("non-virtual thunk to ");
    if (iVar10 != 0) {
      pcVar31 = "non-virtual thunk to ";
      cVar34 = 'n';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-virtual thunk to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x10:
    iVar10 = __asan_internal_strlen("virtual thunk to ");
    if (iVar10 != 0) {
      cVar34 = 'v';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "irtual thunk to ";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-virtual thunk to " + iVar10 + 4 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x11:
    iVar10 = __asan_internal_strlen("covariant return thunk to ");
    if (iVar10 != 0) {
      pcVar31 = "covariant return thunk to ";
      cVar34 = 'c';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("covariant return thunk to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x12:
    iVar10 = __asan_internal_strlen("java Class for ");
    if (iVar10 != 0) {
      pcVar31 = "java Class for ";
      cVar34 = 'j';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("java Class for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x13:
    iVar10 = __asan_internal_strlen("guard variable for ");
    if (iVar10 != 0) {
      pcVar31 = "guard variable for ";
      cVar34 = 'g';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("guard variable for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x14:
    iVar10 = __asan_internal_strlen("TLS init function for ");
    if (iVar10 != 0) {
      pcVar31 = "TLS init function for ";
      cVar34 = 'T';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("TLS init function for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x15:
    iVar10 = __asan_internal_strlen("TLS wrapper function for ");
    if (iVar10 != 0) {
      pcVar31 = "TLS wrapper function for ";
      cVar34 = 'T';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("TLS wrapper function for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x16:
    iVar10 = __asan_internal_strlen("reference temporary #");
    if (iVar10 != 0) {
      pcVar31 = "reference temporary #";
      cVar34 = 'r';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("reference temporary #" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    iVar10 = __asan_internal_strlen(" for ");
    if (iVar10 != 0) {
      cVar34 = ' ';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "for ";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("TLS wrapper function for " + iVar10 + 0x14 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x17:
    iVar10 = __asan_internal_strlen("hidden alias for ");
    if (iVar10 != 0) {
      pcVar31 = "hidden alias for ";
      cVar34 = 'h';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("hidden alias for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x18:
    uVar25 = param_3[2];
    uVar39 = param_3[3];
    if (uVar39 != 0) {
      puVar28 = (undefined1 *)(uVar25 - 1);
      iVar10 = *(int *)(param_1 + 0x100);
      do {
        puVar28 = puVar28 + 1;
        uVar35 = *puVar28;
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar10] = uVar35;
        param_1[0x104] = uVar35;
        iVar10 = iVar13;
      } while ((undefined1 *)(uVar25 + uVar39 + -1) != puVar28);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_68[0] = *(uint **)(param_1 + 0x114);
    for (puVar38 = local_68[0]; puVar38 != (uint *)0x0; puVar38 = (uint *)*puVar38) {
      if (puVar38[2] == 0) {
        if (2 < *(uint *)puVar38[1] - 0x19) {
          bVar40 = false;
          local_68[1] = param_3;
          goto LAB_0002efe0;
        }
        if (uVar39 == *(uint *)puVar38[1]) {
          FUN_0002ed58(param_1,param_2,param_3[2]);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          goto LAB_0002ef5e;
        }
      }
    }
LAB_0002efde:
    local_68[1] = param_3;
    goto LAB_0002efe0;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x4d:
  case 0x4f:
  case 0x50:
    uVar14 = 0;
LAB_0002ef70:
    local_60[1] = *(uint **)(param_1 + 0x110);
    local_68[0] = *(uint **)(param_1 + 0x114);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_68[1] = param_3;
    if (uVar14 == 0) goto LAB_0002eff4;
    goto LAB_0002ef8a;
  case 0x23:
  case 0x24:
    puVar38 = (uint *)param_3[2];
    if (*(int *)(param_1 + 0x120) == 0) {
      if (*puVar38 == 5) {
        iVar9 = *(int *)(param_1 + 0x130);
        iVar13 = *(int *)(param_1 + 0x134);
        if (0 < iVar13) {
          iVar12 = 0;
          iVar7 = iVar9;
          do {
            iVar1 = iVar12 * 8;
            iVar12 = iVar12 + 1;
            if (puVar38 == *(uint **)(iVar9 + iVar1)) {
              ppuVar22 = &local_78;
              goto LAB_000318d6;
            }
            iVar7 = iVar7 + 8;
          } while (iVar13 != iVar12);
        }
        if (*(int *)(param_1 + 0x138) <= iVar13) {
LAB_000320fe:
          *(undefined4 *)(param_1 + 0x118) = 1;
          uVar14 = param_3[1] - 1;
          break;
        }
        *(int *)(param_1 + 0x134) = iVar13 + 1;
        *(uint **)(iVar9 + iVar13 * 8) = puVar38;
        puVar32 = (undefined4 *)(iVar9 + iVar13 * 8 + 4);
        for (piVar2 = *(int **)(param_1 + 0x110); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          iVar13 = *(int *)(param_1 + 0x140);
          if (*(int *)(param_1 + 0x144) <= iVar13) goto LAB_000320fe;
          *(int *)(param_1 + 0x140) = iVar13 + 1;
          puVar23 = (undefined4 *)(*(int *)(param_1 + 0x13c) + iVar13 * 8);
          puVar23[1] = piVar2[1];
          *puVar32 = puVar23;
          puVar32 = puVar23;
        }
        *puVar32 = 0;
LAB_00031cdc:
        puVar38 = (uint *)FUN_0002ebc4(param_1,puVar38 + 2);
        if (puVar38 != (uint *)0x0) {
          bVar40 = false;
          goto LAB_00031914;
        }
        goto LAB_0003193c;
      }
      bVar40 = false;
    }
    goto LAB_0002f214;
  case 0x27:
    if ((param_2 & 4) == 0) {
      iVar9 = *(int *)param_3[2];
      iVar13 = ((int *)param_3[2])[1];
      if (iVar13 != 0) {
        puVar28 = (undefined1 *)(iVar9 + -1);
        iVar10 = *(int *)(param_1 + 0x100);
        do {
          puVar28 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 0;
            iVar12 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar12 = iVar10 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar12;
          param_1[iVar10] = uVar35;
          param_1[0x104] = uVar35;
          iVar10 = iVar12;
        } while ((undefined1 *)(iVar9 + iVar13 + -1) != puVar28);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar9 = *(int *)(param_3[2] + 8);
      iVar13 = *(int *)(param_3[2] + 0xc);
      if (iVar13 != 0) {
        puVar28 = (undefined1 *)(iVar9 + -1);
        iVar10 = *(int *)(param_1 + 0x100);
        do {
          puVar28 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar10 = 0;
            iVar12 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar12 = iVar10 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar12;
          param_1[iVar10] = uVar35;
          param_1[0x104] = uVar35;
          iVar10 = iVar12;
        } while ((undefined1 *)(iVar9 + iVar13 + -1) != puVar28);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x28:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x29:
    if ((int)(param_2 << 0x1a) < 0) {
      FUN_00032894(param_1,param_2 & 0xffffff9f,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      if (param_3[2] == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        FUN_0002ed58(param_1,param_2 & 0xffffff9f);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      if (param_3[2] != 0) {
        if ((param_2 & 0x40) == 0) {
          local_60[1] = *(uint **)(param_1 + 0x110);
          local_68[0] = *(uint **)(param_1 + 0x114);
          *(uint ***)(param_1 + 0x114) = local_68;
          local_68[1] = param_3;
          local_60[0] = (uint *)(param_2 & 0x40);
          FUN_0002ed58(param_1,param_2 & 0xffffff9f);
          *(uint **)(param_1 + 0x114) = local_68[0];
          if (local_60[0] != (uint *)0x0) {
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          }
          iVar10 = *(int *)(param_1 + 0x100);
          if (iVar10 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 0;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar10 = 0;
          }
          *(int *)(param_1 + 0x100) = iVar10 + 1;
          param_1[iVar10] = 0x20;
          param_1[0x104] = 0x20;
        }
      }
      FUN_00032894(param_1,param_2 & 0xffffff9f,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x2a:
    puVar38 = *(uint **)(param_1 + 0x114);
    local_60[1] = *(uint **)(param_1 + 0x110);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_60[0] = (uint *)0x0;
    local_68[0] = puVar38;
    if (puVar38 == (uint *)0x0) {
      local_68[1] = param_3;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      *(undefined4 *)(param_1 + 0x114) = 0;
      if (local_60[0] == (uint *)0x0) goto LAB_0002f39e;
    }
    else {
      ppuVar22 = local_68;
      puVar29 = puVar38;
      uVar14 = 1;
      do {
        uVar39 = uVar14;
        if (2 < *(int *)puVar29[1] - 0x19U) break;
        if (puVar29[2] == 0) {
          uVar39 = uVar14 + 1;
          if (3 < uVar14) {
            *(undefined4 *)(param_1 + 0x118) = 1;
            goto LAB_0002f3ae;
          }
          puVar6 = (uint *)puVar29[1];
          puVar11 = (uint *)puVar29[2];
          puVar16 = (uint *)puVar29[3];
          local_68[uVar14 * 4] = (uint *)*puVar29;
          local_68[uVar14 * 4 + 1] = puVar6;
          local_68[uVar14 * 4 + 2] = puVar11;
          local_68[uVar14 * 4 + 3] = puVar16;
          local_68[uVar14 * 4] = (uint *)ppuVar22;
          ppuVar22 = local_68 + uVar14 * 4;
          *(uint ***)(param_1 + 0x114) = ppuVar22;
          puVar29[2] = 1;
        }
        puVar29 = (uint *)*puVar29;
        uVar14 = uVar39;
      } while (puVar29 != (uint *)0x0);
      local_68[1] = param_3;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      *(uint **)(param_1 + 0x114) = puVar38;
      if (local_60[0] == (uint *)0x0) {
        if (uVar39 != 1) {
          ppuVar22 = local_68 + uVar39 * 4;
          do {
            ppuVar27 = ppuVar22 + -3;
            ppuVar22 = ppuVar22 + -4;
            FUN_00032188(param_1,param_2,*ppuVar27);
          } while (local_68 + 4 != ppuVar22);
        }
LAB_0002f39e:
        FUN_00032d48(param_1,param_2,param_3 + 2,*(undefined4 *)(param_1 + 0x114));
      }
    }
LAB_0002f3ae:
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x2b:
  case 0x2d:
    local_60[1] = *(uint **)(param_1 + 0x110);
    local_68[0] = *(uint **)(param_1 + 0x114);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_60[0] = (uint *)0x0;
    local_68[1] = param_3;
    FUN_0002ed58(param_1,param_2,param_3[3]);
    if (local_60[0] == (uint *)0x0) {
      FUN_00032188(param_1,param_2,param_3);
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    *(uint **)(param_1 + 0x114) = local_68[0];
    break;
  case 0x2c:
    if (*(short *)((int)param_3 + 0xe) != 0) {
      iVar10 = __asan_internal_strlen(&DAT_00041604);
      if (iVar10 != 0) {
        iVar13 = *(int *)(param_1 + 0x100);
        puVar28 = &DAT_00041604;
        do {
          puVar33 = puVar28 + 1;
          uVar35 = *puVar28;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = uVar35;
          param_1[0x104] = uVar35;
          iVar13 = iVar9;
          puVar28 = puVar33;
        } while (&DAT_00041604 + iVar10 != puVar33);
      }
    }
    if (*(int *)(param_3[2] + 8) != 0x54860) {
      FUN_0002ed58(param_1,param_2);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x20;
      param_1[0x104] = 0x20;
    }
    if ((short)param_3[3] == 0) {
      iVar10 = __asan_internal_strlen("_Fract");
      if (iVar10 == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x100);
        pcVar31 = "_Fract";
        do {
          pcVar26 = pcVar31 + 1;
          cVar34 = *pcVar31;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          pcVar31 = pcVar26;
        } while ("_Fract" + iVar10 != pcVar26);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar10 = __asan_internal_strlen("_Accum");
      if (iVar10 == 0) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        iVar13 = *(int *)(param_1 + 0x100);
        pcVar31 = "_Accum";
        do {
          pcVar26 = pcVar31 + 1;
          cVar34 = *pcVar31;
          if (iVar13 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar13 = 0;
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar9 = iVar13 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar13] = cVar34;
          param_1[0x104] = cVar34;
          iVar13 = iVar9;
          pcVar31 = pcVar26;
        } while ("_Accum" + iVar10 != pcVar26);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x2e:
  case 0x2f:
    if (param_3[2] != 0) {
      FUN_0002ed58(param_1,param_2);
    }
    if (param_3[3] == 0) {
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      uVar14 = *(uint *)(param_1 + 0x100);
      if (0xfd < uVar14) {
        param_1[uVar14] = 0;
        (**(code **)(param_1 + 0x108))(param_1,uVar14,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      iVar10 = __asan_internal_strlen(&DAT_0004161c);
      iVar13 = *(int *)(param_1 + 0x100);
      if (iVar10 != 0) {
        uVar35 = 0x2c;
        iVar9 = iVar13;
        puVar24 = &DAT_0004161d;
        while( true ) {
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            iVar13 = 1;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar13 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar13;
          param_1[iVar9] = uVar35;
          param_1[0x104] = uVar35;
          if (&DAT_0004161c + iVar10 == puVar24) break;
          uVar35 = *puVar24;
          iVar9 = iVar13;
          puVar24 = puVar24 + 1;
        }
      }
      iVar10 = *(int *)(param_1 + 0x128);
      FUN_0002ed58(param_1,param_2,param_3[3]);
      if ((iVar10 == *(int *)(param_1 + 0x128)) && (*(int *)(param_1 + 0x100) == iVar13)) {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        *(int *)(param_1 + 0x100) = iVar13 + -2;
      }
      else {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x30:
    iVar10 = __asan_internal_strlen("template parameter object for ");
    if (iVar10 != 0) {
      pcVar31 = "template parameter object for ";
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("template parameter object for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x31:
    uVar14 = param_3[3];
    if (param_3[2] != 0) {
      FUN_0002ed58(param_1,param_2);
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      iVar10 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x7b;
    param_1[0x104] = 0x7b;
    FUN_0002ed58(param_1,param_2,uVar14);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x32:
    uVar14 = param_3[2];
    iVar13 = *(int *)(uVar14 + 8);
    iVar10 = __asan_internal_strlen("operator");
    if (iVar10 != 0) {
      pcVar31 = "operator";
      cVar34 = 'o';
      iVar9 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar12 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar12 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar12;
        param_1[iVar9] = cVar34;
        param_1[0x104] = cVar34;
        if ("operator" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar9 = iVar12;
      }
    }
    pbVar15 = *(byte **)(uVar14 + 4);
    if (*pbVar15 - 0x61 < 0x1a) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x20;
      param_1[0x104] = 0x20;
      pbVar15 = *(byte **)(uVar14 + 4);
    }
    if (pbVar15[iVar13 + -1] == 0x20) {
      iVar13 = iVar13 + -1;
    }
    if (iVar13 == 0) {
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      pbVar15 = pbVar15 + -1;
      pbVar37 = pbVar15 + iVar13;
      iVar10 = *(int *)(param_1 + 0x100);
      do {
        pbVar15 = pbVar15 + 1;
        bVar36 = *pbVar15;
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar10 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar10] = bVar36;
        param_1[0x104] = bVar36;
        iVar10 = iVar13;
      } while (pbVar37 != pbVar15);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x33:
    iVar10 = __asan_internal_strlen("operator ");
    if (iVar10 != 0) {
      pcVar31 = "operator ";
      cVar34 = 'o';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("operator " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  default:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x35:
    iVar10 = __asan_internal_strlen("operator ");
    if (iVar10 != 0) {
      pcVar31 = "operator ";
      cVar34 = 'o';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("operator " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    if (*(uint **)(param_1 + 0x148) != (uint *)0x0) {
      local_68[0] = *(uint **)(param_1 + 0x110);
      *(uint ***)(param_1 + 0x110) = local_68;
      local_68[1] = *(uint **)(param_1 + 0x148);
    }
    if (*(int *)param_3[2] == 4) {
      FUN_0002ed58(param_1,param_2,((int *)param_3[2])[2]);
      if (*(int *)(param_1 + 0x148) != 0) {
        *(uint **)(param_1 + 0x110) = local_68[0];
      }
      if (param_1[0x104] == '<') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[2] + 0xc));
      if (param_1[0x104] == '>') {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    else {
      FUN_0002ed58(param_1,param_2);
      if (*(int *)(param_1 + 0x148) != 0) {
        *(uint **)(param_1 + 0x110) = local_68[0];
      }
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x36:
    FUN_00032f08(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x37:
    piVar20 = (int *)param_3[2];
    piVar2 = (int *)param_3[3];
    iVar10 = *piVar20;
    if (iVar10 == 0x32) {
      iVar13 = *(int *)piVar20[2];
      iVar10 = __asan_internal_strcmp(iVar13,&DAT_00041638);
      if ((iVar10 == 0) && (*piVar2 == 3)) {
        if ((*(int *)piVar2[2] == 1) && (*(int *)piVar2[3] == 0x29)) {
          piVar2 = (int *)piVar2[2];
        }
      }
      else if (*piVar2 == 0x39) {
        FUN_00032f70(param_1,param_2,piVar2[2]);
        FUN_00032f08(param_1,param_2,piVar20);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      if (iVar13 != 0) {
        iVar10 = __asan_internal_strcmp(iVar13,&DAT_0004163c);
        if (iVar10 == 0) {
          piVar2 = (int *)FUN_0002ebe4(param_1,piVar2);
          iVar10 = 0;
          for (; ((piVar2 != (int *)0x0 && (*piVar2 == 0x2f)) && (piVar2[2] != 0));
              piVar2 = (int *)piVar2[3]) {
            iVar10 = iVar10 + 1;
          }
          FUN_0002ecec(param_1,iVar10);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
        iVar10 = __asan_internal_strcmp(iVar13,&DAT_00041700);
        if (iVar10 == 0) {
          iVar10 = 0;
          do {
            if ((*piVar2 != 0x2f) || (piVar20 = (int *)piVar2[2], piVar20 == (int *)0x0)) break;
            if (*piVar20 == 0x4b) {
              piVar20 = (int *)FUN_0002ebe4(param_1,piVar20[2]);
              iVar13 = 0;
              if (piVar20 != (int *)0x0) {
                iVar13 = 0;
                do {
                  if ((*piVar20 != 0x2f) || (piVar20[2] == 0)) break;
                  piVar20 = (int *)piVar20[3];
                  iVar13 = iVar13 + 1;
                } while (piVar20 != (int *)0x0);
              }
              iVar10 = iVar10 + iVar13;
            }
            else {
              iVar10 = iVar10 + 1;
            }
            piVar2 = (int *)piVar2[3];
          } while (piVar2 != (int *)0x0);
          FUN_0002ecec(param_1,iVar10);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
      }
      iVar10 = *piVar20;
    }
    else {
      iVar13 = 0;
    }
    if (iVar10 == 0x34) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0002ed58(param_1,param_2,piVar20[2]);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x29;
      param_1[0x104] = 0x29;
    }
    else {
      FUN_00032f08(param_1,param_2,piVar20);
    }
    if (iVar13 != 0) {
      iVar10 = __asan_internal_strcmp(iVar13,&DAT_00041640);
      if (iVar10 == 0) {
        FUN_0002ed58(param_1,param_2,piVar2);
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      iVar10 = __asan_internal_strcmp(iVar13,"st");
      if (iVar10 == 0) {
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar10 = 0;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x28;
        param_1[0x104] = 0x28;
        FUN_0002ed58(param_1,param_2,piVar2);
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x29;
        param_1[0x104] = 0x29;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        uVar14 = param_3[1] - 1;
        break;
      }
    }
    FUN_00032f70(param_1,param_2,piVar2);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x38:
    if (*(int *)param_3[3] == 0x39) {
      pbVar15 = (byte *)**(undefined4 **)(param_3[2] + 8);
      if ((pbVar15[1] == 99) && ((uVar14 = (uint)*pbVar15, uVar14 - 0x72 < 2 || (uVar14 - 99 < 2))))
      {
        FUN_00032f08(param_1,param_2);
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x3c;
        param_1[0x104] = 0x3c;
        FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
        iVar10 = __asan_internal_strlen(&DAT_00041644);
        if (iVar10 != 0) {
          iVar13 = *(int *)(param_1 + 0x100);
          puVar28 = &DAT_00041644;
          do {
            puVar33 = puVar28 + 1;
            uVar35 = *puVar28;
            iVar9 = iVar13;
            if (iVar13 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            iVar13 = iVar9 + 1;
            *(int *)(param_1 + 0x100) = iVar13;
            param_1[iVar9] = uVar35;
            param_1[0x104] = uVar35;
            puVar28 = puVar33;
          } while (&DAT_00041644 + iVar10 != puVar33);
        }
        FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
        iVar10 = *(int *)(param_1 + 0x100);
        if (iVar10 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar10 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x29;
        param_1[0x104] = 0x29;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
        uVar14 = param_3[1] - 1;
      }
      else {
        iVar10 = FUN_00033010(param_1,param_2,param_3[2],param_3 + 3);
        if (iVar10 == 0) {
          piVar2 = (int *)param_3[2];
          if (((*piVar2 == 0x32) && (*(int *)(piVar2[2] + 8) == 1)) &&
             (**(char **)(piVar2[2] + 4) == '>')) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x28;
            param_1[0x104] = 0x28;
            piVar2 = (int *)param_3[2];
          }
          iVar10 = __asan_internal_strcmp(*(undefined4 *)piVar2[2],&DAT_00041648);
          if ((iVar10 == 0) && (piVar2 = *(int **)(param_3[3] + 8), *piVar2 == 3)) {
            if (*(int *)piVar2[3] != 0x29) {
              *(undefined4 *)(param_1 + 0x118) = 1;
            }
            FUN_00032f70(param_1,param_2,piVar2[2]);
          }
          else {
            FUN_00032f70(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
          }
          iVar10 = __asan_internal_strcmp(**(undefined4 **)(param_3[2] + 8),&DAT_0004164c);
          if (iVar10 == 0) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x5b;
            param_1[0x104] = 0x5b;
            FUN_0002ed58(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x5d;
            param_1[0x104] = 0x5d;
          }
          else {
            iVar10 = __asan_internal_strcmp(**(undefined4 **)(param_3[2] + 8),&DAT_00041648);
            if (iVar10 != 0) {
              FUN_00032f08(param_1,param_2,param_3[2]);
            }
            FUN_00032f70(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
          }
          if (((*(int *)param_3[2] == 0x32) &&
              (iVar10 = ((int *)param_3[2])[2], *(int *)(iVar10 + 8) == 1)) &&
             (**(char **)(iVar10 + 4) == '>')) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x29;
            param_1[0x104] = 0x29;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            uVar14 = param_3[1] - 1;
          }
          else {
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
        }
        else {
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 0x39:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x3a:
    if ((*(int *)param_3[3] == 0x3b) && (*(int *)((int *)param_3[3])[3] == 0x3c)) {
      iVar10 = FUN_00033010(param_1,param_2,param_3[2],param_3 + 3);
      if (iVar10 == 0) {
        uVar14 = param_3[2];
        iVar9 = *(int *)(param_3[3] + 8);
        iVar10 = *(int *)(param_3[3] + 0xc);
        uVar3 = *(undefined4 *)(iVar10 + 8);
        iVar13 = *(int *)(iVar10 + 0xc);
        iVar10 = __asan_internal_strcmp(**(undefined4 **)(uVar14 + 8),&DAT_00041650);
        if (iVar10 == 0) {
          FUN_00032f70(param_1,param_2,iVar9);
          FUN_00032f08(param_1,param_2,uVar14);
          FUN_00032f70(param_1,param_2,uVar3);
          uVar3 = __asan_internal_strlen(&DAT_00041654);
          FUN_0002e944(param_1,&DAT_00041654,uVar3);
          FUN_00032f70(param_1,param_2,iVar13);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
        }
        else {
          uVar4 = __asan_internal_strlen(&DAT_00041658);
          FUN_0002e944(param_1,&DAT_00041658,uVar4);
          if (*(int *)(iVar9 + 8) != 0) {
            FUN_00032f70(param_1,param_2,iVar9);
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x20;
            param_1[0x104] = 0x20;
          }
          FUN_0002ed58(param_1,param_2,uVar3);
          if (iVar13 == 0) {
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
          else {
            FUN_00032f70(param_1,param_2,iVar13);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
        }
      }
      else {
        uVar14 = param_3[1] - 1;
        iVar10 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 0x3b:
  case 0x3c:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x3d:
  case 0x3e:
    piVar2 = (int *)param_3[2];
    if (*piVar2 == 0x27) {
      uVar14 = *(uint *)(piVar2[2] + 0x10);
      if (uVar14 < 7) {
        if ((uVar14 != 0) && (*(int *)param_3[3] == 0)) {
          if (uVar39 == 0x3e) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar10 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x2d;
            param_1[0x104] = 0x2d;
          }
          FUN_0002ed58(param_1,param_2,param_3[3]);
          switch(uVar14) {
          case 2:
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x75;
            param_1[0x104] = 0x75;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            uVar14 = param_3[1] - 1;
            break;
          case 3:
            iVar10 = *(int *)(param_1 + 0x100);
            if (iVar10 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar10 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar10 + 1;
            param_1[iVar10] = 0x6c;
            param_1[0x104] = 0x6c;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            uVar14 = param_3[1] - 1;
            break;
          case 4:
            uVar3 = __asan_internal_strlen(&DAT_00041660);
            FUN_0002e944(param_1,&DAT_00041660,uVar3);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          case 5:
            uVar3 = __asan_internal_strlen("ll");
            FUN_0002e944(param_1,"ll",uVar3);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          case 6:
            uVar3 = __asan_internal_strlen(&DAT_00041664);
            FUN_0002e944(param_1,&DAT_00041664,uVar3);
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
            break;
          default:
            uVar14 = param_3[1] - 1;
            iVar10 = *(int *)(param_1 + 0x11c) + -1;
          }
          break;
        }
      }
      else if ((((uVar14 == 7) && (piVar20 = (int *)param_3[3], *piVar20 == 0)) && (piVar20[3] == 1)
               ) && (uVar39 == 0x3d)) {
        if (*(char *)piVar20[2] == '0') {
          uVar3 = __asan_internal_strlen("false");
          FUN_0002e944(param_1,"false",uVar3);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
        if (*(char *)piVar20[2] == '1') {
          uVar3 = __asan_internal_strlen(&DAT_00038bb8);
          FUN_0002e944(param_1,&DAT_00038bb8,uVar3);
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
      }
    }
    else {
      uVar14 = 0;
    }
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      piVar2 = (int *)param_3[2];
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x28;
    param_1[0x104] = 0x28;
    FUN_0002ed58(param_1,param_2,piVar2);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *param_1 = 0x29;
      param_1[0x104] = 0x29;
      uVar39 = *param_3;
      *(undefined4 *)(param_1 + 0x100) = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      if (uVar39 == 0x3e) goto LAB_0003145c;
    }
    else {
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x29;
      param_1[0x104] = 0x29;
      if (*param_3 == 0x3e) {
        if (iVar10 + 1 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
LAB_0003145c:
        iVar10 = *(int *)(param_1 + 0x100);
        *(int *)(param_1 + 0x100) = iVar10 + 1;
        param_1[iVar10] = 0x2d;
        param_1[0x104] = 0x2d;
      }
    }
    if (uVar14 == 8) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x5b;
      param_1[0x104] = 0x5b;
      FUN_0002ed58(param_1,param_2,param_3[3]);
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar10 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x5d;
      param_1[0x104] = 0x5d;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      uVar14 = param_3[1] - 1;
    }
    else {
      FUN_0002ed58(param_1,param_2,param_3[3]);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x3f:
    iVar10 = __asan_internal_strlen("java resource ");
    if (iVar10 != 0) {
      pcVar31 = "java resource ";
      cVar34 = 'j';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("java resource " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x40:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    FUN_0002ed58(param_1,param_2,param_3[3]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x41:
    iVar13 = *(int *)(param_1 + 0x100);
    uVar39 = param_3[2];
    if (iVar13 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar13 = 0;
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar13 + 1;
    param_1[iVar13] = (char)uVar39;
    param_1[0x104] = (char)uVar39;
    break;
  case 0x42:
    sprintf((char *)local_68,"%d",param_3[2]);
    iVar10 = __asan_internal_strlen(local_68);
    if (iVar10 != 0) {
      iVar13 = *(int *)(param_1 + 0x100);
      ppuVar22 = local_68;
      do {
        ppuVar27 = (uint **)((int)ppuVar22 + 1);
        cVar34 = *(char *)ppuVar22;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        iVar13 = iVar9;
        ppuVar22 = ppuVar27;
      } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
    }
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x43:
    iVar10 = __asan_internal_strlen("decltype (");
    if (iVar10 != 0) {
      pcVar31 = "decltype (";
      cVar34 = 'd';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("decltype (" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x29;
    param_1[0x104] = 0x29;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x44:
    iVar10 = __asan_internal_strlen("global constructors keyed to ");
    if (iVar10 != 0) {
      pcVar31 = "global constructors keyed to ";
      cVar34 = 'g';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("global constructors keyed to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x45:
    iVar10 = __asan_internal_strlen("global destructors keyed to ");
    if (iVar10 != 0) {
      pcVar31 = "global destructors keyed to ";
      cVar34 = 'g';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("global destructors keyed to " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x46:
    iVar10 = __asan_internal_strlen(&DAT_000416d4);
    if (iVar10 != 0) {
      cVar34 = '{';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "lambda(";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if (&DAT_000416d4 + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    uVar14 = param_3[2];
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    FUN_0002ed58(param_1,param_2,uVar14);
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -1;
    iVar10 = __asan_internal_strlen(&DAT_000416e0);
    if (iVar10 != 0) {
      uVar35 = 0x29;
      iVar13 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_000416e1;
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = uVar35;
        param_1[0x104] = uVar35;
        if (&DAT_000416e0 + iVar10 == puVar24) break;
        uVar35 = *puVar24;
        iVar13 = iVar9;
        puVar24 = puVar24 + 1;
      }
    }
    sprintf((char *)local_68,"%d",param_3[3] + 1);
    iVar10 = __asan_internal_strlen(local_68);
    iVar13 = *(int *)(param_1 + 0x100);
    if (iVar10 != 0) {
      iVar9 = iVar13;
      ppuVar22 = local_68;
      do {
        ppuVar27 = (uint **)((int)ppuVar22 + 1);
        cVar34 = *(char *)ppuVar22;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar9] = cVar34;
        param_1[0x104] = cVar34;
        iVar9 = iVar13;
        ppuVar22 = ppuVar27;
      } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
    }
    if (iVar13 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar13 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar13 + 1;
    param_1[iVar13] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x48:
    iVar10 = __asan_internal_strlen("{unnamed type#");
    if (iVar10 != 0) {
      pcVar31 = "{unnamed type#";
      cVar34 = '{';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("{unnamed type#" + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    sprintf((char *)local_68,"%d",param_3[2] + 1);
    iVar10 = __asan_internal_strlen(local_68);
    iVar13 = *(int *)(param_1 + 0x100);
    if (iVar10 != 0) {
      iVar9 = iVar13;
      ppuVar22 = local_68;
      do {
        ppuVar27 = (uint **)((int)ppuVar22 + 1);
        cVar34 = *(char *)ppuVar22;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar13 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar13 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar13;
        param_1[iVar9] = cVar34;
        param_1[0x104] = cVar34;
        iVar9 = iVar13;
        ppuVar22 = ppuVar27;
      } while ((uint **)((int)local_68 + iVar10) != ppuVar27);
    }
    if (iVar13 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar13 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar13 + 1;
    param_1[iVar13] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x49:
    iVar10 = __asan_internal_strlen("transaction clone for ");
    if (iVar10 != 0) {
      cVar34 = 't';
      iVar13 = *(int *)(param_1 + 0x100);
      pcVar31 = "ransaction clone for ";
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-transaction clone for " + iVar10 + 4 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
        pcVar31 = pcVar31 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x4a:
    iVar10 = __asan_internal_strlen("non-transaction clone for ");
    if (iVar10 != 0) {
      pcVar31 = "non-transaction clone for ";
      cVar34 = 'n';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if ("non-transaction clone for " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[2]);
    uVar14 = param_3[1] - 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x4b:
    piVar2 = (int *)FUN_0002ebe4(param_1,param_3[2]);
    iVar10 = 0;
    if (piVar2 == (int *)0x0) {
      FUN_00032f70(param_1,param_2,param_3[2]);
      uVar3 = __asan_internal_strlen("...");
      FUN_0002e944(param_1,"...",uVar3);
      uVar14 = param_3[1] - 1;
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      do {
        if ((*piVar2 != 0x2f) || (piVar2[2] == 0)) {
          uVar14 = param_3[2];
          if (iVar10 != 0) goto LAB_0002f5d4;
          uVar14 = param_3[1] - 1;
          iVar10 = *(int *)(param_1 + 0x11c) + -1;
          goto LAB_0002ef5e;
        }
        piVar2 = (int *)piVar2[3];
        iVar10 = iVar10 + 1;
      } while (piVar2 != (int *)0x0);
      uVar14 = param_3[2];
LAB_0002f5d4:
      iVar13 = 0;
      do {
        *(int *)(param_1 + 0x124) = iVar13;
        FUN_0002ed58(param_1,param_2,uVar14);
        if ((iVar13 < iVar10 + -1) && (iVar9 = __asan_internal_strlen(&DAT_0004161c), iVar9 != 0)) {
          uVar35 = 0x2c;
          iVar12 = *(int *)(param_1 + 0x100);
          puVar24 = &DAT_0004161d;
          while( true ) {
            if (iVar12 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar12 = 0;
              iVar7 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar7 = iVar12 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar7;
            param_1[iVar12] = uVar35;
            param_1[0x104] = uVar35;
            if (&DAT_0004161c + iVar9 == puVar24) break;
            uVar35 = *puVar24;
            iVar12 = iVar7;
            puVar24 = puVar24 + 1;
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar10);
      iVar10 = *(int *)(param_1 + 0x11c) + -1;
      uVar14 = param_3[1] - 1;
    }
    break;
  case 0x4c:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = __asan_internal_strlen(&DAT_00041468);
    if (iVar10 != 0) {
      uVar35 = 0x5b;
      iVar13 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_00041469;
      while( true ) {
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = uVar35;
        param_1[0x104] = uVar35;
        if (&DAT_00041468 + iVar10 == puVar24) break;
        uVar35 = *puVar24;
        iVar13 = iVar9;
        puVar24 = puVar24 + 1;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    break;
  case 0x4e:
    FUN_0002ed58(param_1,param_2,param_3[2]);
    iVar10 = __asan_internal_strlen(" [clone ");
    if (iVar10 != 0) {
      pcVar31 = " [clone ";
      cVar34 = ' ';
      iVar13 = *(int *)(param_1 + 0x100);
      while( true ) {
        pcVar31 = pcVar31 + 1;
        if (iVar13 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar13 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar13 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar13] = cVar34;
        param_1[0x104] = cVar34;
        if (" [clone " + iVar10 == pcVar31) break;
        cVar34 = *pcVar31;
        iVar13 = iVar9;
      }
    }
    FUN_0002ed58(param_1,param_2,param_3[3]);
    iVar10 = *(int *)(param_1 + 0x100);
    if (iVar10 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar10 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar10 + 1;
    param_1[iVar10] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
  }
  goto LAB_0002ef5e;
LAB_0002f42a:
  uVar14 = *puVar38;
  if (uVar14 != 0x4d) {
    if (uVar14 < 0x4e) {
      if (4 < uVar14 - 0x1c) goto LAB_0002f446;
    }
    else if (1 < uVar14 - 0x4f) goto LAB_0002f458;
  }
  bVar40 = iVar10 == 4;
  iVar10 = iVar10 + 1;
  if (bVar40) goto LAB_000318a6;
  puVar6 = ppuVar22[-4];
  puVar11 = ppuVar22[-3];
  puVar16 = ppuVar22[-2];
  puVar21 = ppuVar22[-1];
  *(uint ***)(param_1 + 0x114) = ppuVar22;
  *ppuVar22 = puVar6;
  ppuVar22[1] = puVar11;
  ppuVar22[2] = puVar16;
  ppuVar22[3] = puVar21;
  ppuVar22[-3] = puVar38;
  ppuVar22[-2] = (uint *)0x0;
  puVar38 = (uint *)puVar38[2];
  ppuVar22[-1] = puVar29;
  *ppuVar22 = (uint *)(ppuVar22 + -4);
  ppuVar22 = ppuVar22 + 4;
  goto LAB_0002f42a;
LAB_0002f446:
  if (*puVar38 == 4) {
    *(uint ***)(param_1 + 0x110) = &local_70;
    local_70 = puVar29;
    puStack_6c = puVar38;
  }
LAB_0002f458:
  ppuVar22 = local_68 + iVar10 * 4;
  FUN_0002ed58(param_1,param_2,param_3[3]);
  if (*puVar38 == 4) {
    *(uint **)(param_1 + 0x110) = local_70;
  }
  do {
    if (ppuVar22[-2] == (uint *)0x0) {
      iVar10 = *(int *)(param_1 + 0x100);
      if (iVar10 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar10 = 0;
      }
      puVar38 = ppuVar22[-3];
      *(int *)(param_1 + 0x100) = iVar10 + 1;
      param_1[iVar10] = 0x20;
      param_1[0x104] = 0x20;
      FUN_00032188(param_1,param_2,puVar38);
    }
    ppuVar22 = ppuVar22 + -4;
  } while (ppuVar22 != local_68);
  *(undefined4 *)(param_1 + 0x114) = uVar3;
LAB_0002f4ce:
  uVar14 = param_3[1] - 1;
  iVar10 = *(int *)(param_1 + 0x11c) + -1;
  goto LAB_0002ef5e;
  while (ppuVar22 = (uint **)ppuVar22[1], ppuVar22 != (uint **)0x0) {
LAB_000318d6:
    if ((puVar38 == *ppuVar22) || (ppuVar22 != &local_78 && param_3 == *ppuVar22))
    goto LAB_00031cdc;
  }
  unaff_r9 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar7 + 4);
  puVar38 = (uint *)FUN_0002ebc4(param_1,puVar38 + 2);
  if (puVar38 == (uint *)0x0) {
LAB_00031938:
    *(undefined4 *)(param_1 + 0x110) = unaff_r9;
LAB_0003193c:
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar10 = *(int *)(param_1 + 0x11c) + -1;
    uVar14 = param_3[1] - 1;
    goto LAB_0002ef5e;
  }
  bVar40 = true;
LAB_00031914:
  if (*puVar38 == 0x2f) {
    if (-1 < *(int *)(param_1 + 0x124)) {
      puVar38 = (uint *)FUN_0002eba0(puVar38);
      if (puVar38 == (uint *)0x0) {
        if (!bVar40) goto LAB_0003193c;
        goto LAB_00031938;
      }
      goto LAB_0002f214;
    }
    if (*param_3 != 0x2f) {
      puVar38 = param_3;
    }
  }
  else {
LAB_0002f214:
    uVar14 = *puVar38;
    if ((uVar14 != 0x23) && (uVar14 != *param_3)) {
      if (uVar14 == 0x24) {
        uVar14 = puVar38[2];
        goto LAB_0002ef70;
      }
      local_68[0] = *(uint **)(param_1 + 0x114);
      goto LAB_0002efde;
    }
  }
  local_68[0] = *(uint **)(param_1 + 0x114);
  local_68[1] = puVar38;
LAB_0002efe0:
  local_60[1] = *(uint **)(param_1 + 0x110);
  *(uint ***)(param_1 + 0x114) = local_68;
LAB_0002eff4:
  uVar14 = local_68[1][2];
LAB_0002ef8a:
  puVar38 = local_68[1];
  local_60[0] = (uint *)0x0;
  FUN_0002ed58(param_1,param_2,uVar14);
  if (local_60[0] == (uint *)0x0) {
    FUN_00032188(param_1,param_2,puVar38);
  }
  *(uint **)(param_1 + 0x114) = local_68[0];
  if (bVar40) {
    *(undefined4 *)(param_1 + 0x110) = unaff_r9;
  }
  uVar14 = param_3[1] - 1;
  iVar10 = *(int *)(param_1 + 0x11c) + -1;
LAB_0002ef5e:
  *(undefined4 *)(param_1 + 300) = local_74;
  param_3[1] = uVar14;
  *(int *)(param_1 + 0x11c) = iVar10;
  return;
}
