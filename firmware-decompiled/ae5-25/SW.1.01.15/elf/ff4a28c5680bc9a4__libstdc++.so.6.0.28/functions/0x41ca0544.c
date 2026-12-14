// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、strlen、strncmp、FUN_41c9dd20、FUN_41c9e224，使用字符串 "%d"，并访问全局量 LAB_41ca074c，按多分支选择处理路径。
// 名称：FUN_41ca0544
// 地址：0x41ca0544
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca0544(undefined1 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  uint **ppuVar15;
  byte *pbVar16;
  byte *pbVar17;
  int *piVar18;
  uint *puVar19;
  uint **ppuVar20;
  undefined4 *puVar21;
  uint uVar22;
  uint **ppuVar23;
  undefined1 *puVar24;
  uint *puVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined1 *puVar28;
  char cVar29;
  undefined4 unaff_r8;
  undefined4 uVar30;
  char *pcVar31;
  undefined *puVar32;
  undefined1 uVar33;
  uint uVar34;
  byte *pbVar35;
  undefined4 uVar36;
  byte bVar37;
  uint *puVar38;
  bool bVar39;
  uint *local_78;
  undefined4 local_74;
  uint *local_70;
  uint *puStack_6c;
  uint *local_68 [2];
  uint *local_60 [15];

  if (((param_3 == (uint *)0x0) || (uVar12 = param_3[1], 1 < (int)uVar12)) ||
     (iVar9 = *(int *)(param_1 + 0x11c), 0x400 < iVar9)) {
    *(undefined4 *)(param_1 + 0x118) = 1;
    return;
  }
  local_74 = *(undefined4 *)(param_1 + 300);
  param_3[1] = uVar12 + 1;
  local_78 = param_3;
  *(int *)(param_1 + 0x11c) = iVar9 + 1;
  *(uint ***)(param_1 + 300) = &local_78;
  if (*(int *)(param_1 + 0x118) != 0) goto LAB_41ca074c;
  uVar34 = *param_3;
  bVar39 = false;
  switch(uVar34) {
  case 0:
    if ((param_2 & 4) == 0) {
      uVar26 = param_3[2];
      uVar22 = param_3[3];
      if (uVar22 != 0) {
        puVar24 = (undefined1 *)(uVar26 - 1);
        uVar12 = *(uint *)(param_1 + 0x100);
        do {
          puVar24 = puVar24 + 1;
          uVar33 = *puVar24;
          if (uVar12 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            uVar6 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            uVar12 = uVar34;
          }
          else {
            uVar6 = uVar12 + 1;
          }
          *(uint *)(param_1 + 0x100) = uVar6;
          param_1[uVar12] = uVar33;
          param_1[0x104] = uVar33;
          uVar12 = uVar6;
        } while ((undefined1 *)(uVar26 + uVar22 + -1) != puVar24);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      pbVar13 = (byte *)param_3[2];
      pbVar35 = pbVar13 + param_3[3];
      if (pbVar13 < pbVar35) {
        do {
          bVar37 = *pbVar13;
          if ((((3 < (int)pbVar35 - (int)pbVar13) && (bVar37 == 0x5f)) && (pbVar13[1] == 0x5f)) &&
             ((pbVar13[2] == 0x55 && (pbVar13 + 3 < pbVar35)))) {
            pbVar16 = pbVar13 + 3;
            uVar12 = uVar34;
            do {
              pbVar17 = pbVar16 + 1;
              uVar22 = (uint)*pbVar16;
              uVar26 = uVar22 - 0x30;
              if (9 < (uVar26 & 0xff)) {
                uVar26 = uVar22 - 0x57;
                if (uVar22 - 0x41 < 6) {
                  uVar26 = uVar22 - 0x37;
                }
                else if (5 < uVar22 - 0x61) {
                  if (((pbVar16 < pbVar35) && (uVar12 < 0x100)) && (uVar22 == 0x5f)) {
                    iVar9 = *(int *)(param_1 + 0x100);
                    if (iVar9 == 0xff) {
                      param_1[0xff] = 0;
                      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                      iVar9 = 0;
                      *(undefined4 *)(param_1 + 0x100) = 0;
                      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                    }
                    *(int *)(param_1 + 0x100) = iVar9 + 1;
                    param_1[iVar9] = (char)uVar12;
                    param_1[0x104] = (char)uVar12;
                    goto LAB_41ca26a4;
                  }
                  break;
                }
              }
              uVar12 = uVar26 + uVar12 * 0x10;
              pbVar16 = pbVar17;
            } while (pbVar35 != pbVar17);
            bVar37 = 0x5f;
          }
          uVar12 = *(uint *)(param_1 + 0x100);
          if (uVar12 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            uVar12 = uVar34;
          }
          else {
            iVar9 = uVar12 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[uVar12] = bVar37;
          param_1[0x104] = bVar37;
          pbVar16 = pbVar13;
LAB_41ca26a4:
          pbVar13 = pbVar16 + 1;
        } while (pbVar13 < pbVar35);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 1:
  case 2:
    FUN_41ca0544(param_1,param_2,param_3[2]);
    if ((param_2 & 4) == 0) {
      iVar9 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_41d3b6e8;
      do {
        puVar28 = puVar24 + 1;
        uVar33 = *puVar24;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = uVar33;
        param_1[0x104] = uVar33;
        iVar9 = iVar7;
        puVar24 = puVar28;
      } while (puVar28 != &UNK_41d3b6ea);
    }
    else {
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x2e;
      param_1[0x104] = 0x2e;
    }
    piVar2 = (int *)param_3[3];
    if (*piVar2 == 0x47) {
      pcVar31 = "";
      iVar9 = *(int *)(param_1 + 0x100);
      do {
        pcVar31 = pcVar31 + 1;
        cVar29 = *pcVar31;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = cVar29;
        param_1[0x104] = cVar29;
        iVar9 = iVar7;
      } while (pcVar31 != "#");
      sprintf((char *)local_68,"%d",piVar2[3] + 1);
      sVar3 = strlen((char *)local_68);
      if (sVar3 != 0) {
        iVar9 = *(int *)(param_1 + 0x100);
        ppuVar20 = local_68;
        do {
          ppuVar23 = (uint **)((int)ppuVar20 + 1);
          cVar29 = *(char *)ppuVar20;
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            iVar7 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar7 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar7;
          param_1[iVar9] = cVar29;
          param_1[0x104] = cVar29;
          iVar9 = iVar7;
          ppuVar20 = ppuVar23;
        } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
      }
      iVar9 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_41d3b700;
      do {
        puVar28 = puVar24 + 1;
        uVar33 = *puVar24;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = uVar33;
        param_1[0x104] = uVar33;
        iVar9 = iVar7;
        puVar24 = puVar28;
      } while (puVar28 != &UNK_41d3b703);
      piVar2 = (int *)piVar2[2];
    }
    FUN_41ca0544(param_1,param_2,piVar2);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 3:
    uVar36 = *(undefined4 *)(param_1 + 0x114);
    puVar38 = (uint *)param_3[2];
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (puVar38 == (uint *)0x0) {
LAB_41ca2fa0:
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    else {
      puVar25 = *(uint **)(param_1 + 0x110);
      iVar9 = 0;
      ppuVar20 = (uint **)0x0;
      ppuVar23 = local_68;
      do {
        ppuVar15 = ppuVar23;
        ppuVar15[2] = (uint *)0x0;
        iVar9 = iVar9 + 1;
        uVar12 = *puVar38;
        *ppuVar15 = (uint *)ppuVar20;
        ppuVar15[1] = puVar38;
        ppuVar15[3] = puVar25;
        if (uVar12 != 0x4d) {
          if (uVar12 < 0x4e) {
            if (4 < uVar12 - 0x1c) {
              *(uint ***)(param_1 + 0x114) = ppuVar15;
              if (uVar12 != 2) goto LAB_41ca0c2a;
              puVar38 = (uint *)puVar38[3];
              if ((*puVar38 == 0x47) && (puVar38 = (uint *)puVar38[2], puVar38 == (uint *)0x0))
              goto LAB_41ca2fa0;
              ppuVar20 = local_68 + iVar9 * 4;
              goto LAB_41ca0c0e;
            }
          }
          else if (1 < uVar12 - 0x4f) {
            *(uint ***)(param_1 + 0x114) = ppuVar15;
            goto LAB_41ca0c2a;
          }
        }
        puVar38 = (uint *)puVar38[2];
        if (puVar38 == (uint *)0x0) {
          *(uint ***)(param_1 + 0x114) = ppuVar15;
          goto LAB_41ca2fa0;
        }
        ppuVar20 = ppuVar15;
        ppuVar23 = ppuVar15 + 4;
      } while (iVar9 != 4);
      *(uint ***)(param_1 + 0x114) = ppuVar15;
      *(undefined4 *)(param_1 + 0x118) = 1;
    }
    goto LAB_41ca0cb2;
  case 4:
    uVar36 = *(undefined4 *)(param_1 + 0x148);
    uVar30 = *(undefined4 *)(param_1 + 0x114);
    piVar2 = (int *)param_3[2];
    *(uint **)(param_1 + 0x148) = param_3;
    *(undefined4 *)(param_1 + 0x114) = 0;
    if ((((int)(param_2 << 0x1d) < 0) && (*piVar2 == 0)) &&
       ((piVar2[3] == 6 && (iVar9 = strncmp((char *)piVar2[2],"JArray",6), iVar9 == 0)))) {
      FUN_41ca0544(param_1,param_2,param_3[3]);
      FUN_41c9dd20(param_1,&DAT_41d3b70c,2);
    }
    else {
      FUN_41ca0544(param_1,param_2,piVar2);
      if (param_1[0x104] == '<') {
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_41ca0544(param_1,param_2,param_3[3]);
      if (param_1[0x104] == '>') {
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    *(undefined4 *)(param_1 + 0x114) = uVar30;
    *(undefined4 *)(param_1 + 0x148) = uVar36;
    break;
  case 5:
    if (*(int *)(param_1 + 0x120) == 0) {
      piVar2 = (int *)FUN_41c9e224(param_1,param_3 + 2);
      if ((piVar2 == (int *)0x0) ||
         (((*piVar2 == 0x2f && (-1 < *(int *)(param_1 + 0x124))) &&
          (piVar2 = (int *)FUN_41c9e200(piVar2,*(int *)(param_1 + 0x124),piVar2),
          piVar2 == (int *)0x0)))) {
        *(undefined4 *)(param_1 + 0x118) = 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        uVar12 = param_3[1] - 1;
      }
      else {
        puVar27 = *(undefined4 **)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x110) = *puVar27;
        FUN_41ca0544(param_1,param_2,piVar2);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        *(undefined4 **)(param_1 + 0x110) = puVar27;
      }
    }
    else {
      uVar33 = 0x61;
      puVar32 = &UNK_41d3b710;
      iVar9 = *(int *)(param_1 + 0x100);
      while( true ) {
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = uVar33;
        param_1[0x104] = uVar33;
        if (puVar32 == &UNK_41d3b714) break;
        puVar32 = puVar32 + 1;
        uVar33 = *puVar32;
        iVar9 = iVar7;
      }
      sprintf((char *)local_68,"%d",param_3[2] + 1);
      sVar3 = strlen((char *)local_68);
      if (sVar3 != 0) {
        iVar9 = *(int *)(param_1 + 0x100);
        ppuVar20 = local_68;
        do {
          ppuVar23 = (uint **)((int)ppuVar20 + 1);
          cVar29 = *(char *)ppuVar20;
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            iVar7 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar7 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar7;
          param_1[iVar9] = cVar29;
          param_1[0x104] = cVar29;
          iVar9 = iVar7;
          ppuVar20 = ppuVar23;
        } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
      }
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 6:
    uVar12 = param_3[2];
    if (uVar12 == 0) {
      uVar33 = 0x74;
      puVar32 = &UNK_41d3b914;
      iVar9 = *(int *)(param_1 + 0x100);
      while( true ) {
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = uVar33;
        param_1[0x104] = uVar33;
        if (puVar32 == &UNK_41d3b917) break;
        puVar32 = puVar32 + 1;
        uVar33 = *puVar32;
        iVar9 = iVar7;
      }
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      cVar29 = '{';
      pcVar31 = "{parm#";
      iVar9 = *(int *)(param_1 + 0x100);
      while( true ) {
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = cVar29;
        param_1[0x104] = cVar29;
        if (pcVar31 == "#") break;
        pcVar31 = pcVar31 + 1;
        cVar29 = *pcVar31;
        iVar9 = iVar7;
      }
      sprintf((char *)local_68,"%d",uVar12);
      sVar3 = strlen((char *)local_68);
      if (sVar3 != 0) {
        iVar9 = *(int *)(param_1 + 0x100);
        ppuVar20 = local_68;
        do {
          ppuVar23 = (uint **)((int)ppuVar20 + 1);
          cVar29 = *(char *)ppuVar20;
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            iVar7 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar7 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar7;
          param_1[iVar9] = cVar29;
          param_1[0x104] = cVar29;
          iVar9 = iVar7;
          ppuVar20 = ppuVar23;
        } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
      }
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x7d;
      param_1[0x104] = 0x7d;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
      uVar12 = param_3[1] - 1;
    }
    break;
  case 7:
    FUN_41ca0544(param_1,param_2,param_3[3]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 8:
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      iVar9 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x7e;
    param_1[0x104] = 0x7e;
    FUN_41ca0544(param_1,param_2,param_3[3]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 9:
    cVar29 = 'v';
    pcVar31 = "vtable for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 10:
    cVar29 = 'V';
    pcVar31 = "VTT for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xb:
    cVar29 = 'c';
    pcVar31 = "construction vtable for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    puVar32 = &UNK_41d3b76c;
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar33 = 0x2d;
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = uVar33;
      param_1[0x104] = uVar33;
      if (puVar32 == &UNK_41d3b76f) break;
      puVar32 = puVar32 + 1;
      uVar33 = *puVar32;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[3]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xc:
    cVar29 = 't';
    pcVar31 = "typeinfo for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xd:
    cVar29 = 't';
    pcVar31 = "typeinfo name for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xe:
    cVar29 = 't';
    pcVar31 = "typeinfo fn for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0xf:
    cVar29 = 'n';
    pcVar31 = "non-virtual thunk to ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x10:
    cVar29 = 'v';
    pcVar31 = "virtual thunk to ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x11:
    cVar29 = 'c';
    pcVar31 = "covariant return thunk to ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x12:
    cVar29 = 'j';
    pcVar31 = "java Class for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x13:
    cVar29 = 'g';
    pcVar31 = "guard variable for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x14:
    cVar29 = 'T';
    pcVar31 = "TLS init function for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x15:
    cVar29 = 'T';
    pcVar31 = "TLS wrapper function for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x16:
    cVar29 = 'r';
    pcVar31 = "reference temporary #";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == "#") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    pcVar31 = " for ";
    FUN_41ca0544(param_1,param_2,param_3[3]);
    cVar29 = ' ';
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x17:
    cVar29 = 'h';
    pcVar31 = "hidden alias for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x18:
    uVar22 = param_3[2];
    uVar34 = param_3[3];
    if (uVar34 != 0) {
      puVar24 = (undefined1 *)(uVar22 - 1);
      iVar9 = *(int *)(param_1 + 0x100);
      do {
        puVar24 = puVar24 + 1;
        uVar33 = *puVar24;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = uVar33;
        param_1[0x104] = uVar33;
        iVar9 = iVar7;
      } while ((undefined1 *)(uVar22 + uVar34 + -1) != puVar24);
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_68[0] = *(uint **)(param_1 + 0x114);
    for (puVar38 = local_68[0]; puVar38 != (uint *)0x0; puVar38 = (uint *)*puVar38) {
      if (puVar38[2] == 0) {
        if (2 < *(uint *)puVar38[1] - 0x19) {
          bVar39 = false;
          local_68[1] = param_3;
          goto LAB_41ca07ce;
        }
        if (uVar34 == *(uint *)puVar38[1]) {
          FUN_41ca0544(param_1,param_2,param_3[2]);
          uVar12 = param_3[1] - 1;
          iVar9 = *(int *)(param_1 + 0x11c) + -1;
          goto LAB_41ca074c;
        }
      }
    }
LAB_41ca07cc:
    local_68[1] = param_3;
    goto LAB_41ca07ce;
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
    uVar12 = 0;
LAB_41ca075e:
    local_60[1] = *(uint **)(param_1 + 0x110);
    local_68[0] = *(uint **)(param_1 + 0x114);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_68[1] = param_3;
    if (uVar12 == 0) goto LAB_41ca07e2;
    goto LAB_41ca0778;
  case 0x23:
  case 0x24:
    puVar38 = (uint *)param_3[2];
    if (*(int *)(param_1 + 0x120) == 0) {
      if (*puVar38 == 5) {
        iVar11 = *(int *)(param_1 + 0x130);
        iVar7 = *(int *)(param_1 + 0x134);
        if (0 < iVar7) {
          iVar5 = 0;
          iVar8 = iVar11;
          do {
            iVar1 = iVar5 * 8;
            iVar5 = iVar5 + 1;
            if (puVar38 == *(uint **)(iVar11 + iVar1)) {
              ppuVar20 = &local_78;
              goto LAB_41ca2f20;
            }
            iVar8 = iVar8 + 8;
          } while (iVar7 != iVar5);
        }
        if (*(int *)(param_1 + 0x138) <= iVar7) {
LAB_41ca3658:
          *(undefined4 *)(param_1 + 0x118) = 1;
          uVar12 = param_3[1] - 1;
          break;
        }
        *(int *)(param_1 + 0x134) = iVar7 + 1;
        *(uint **)(iVar11 + iVar7 * 8) = puVar38;
        puVar27 = (undefined4 *)(iVar11 + iVar7 * 8 + 4);
        for (piVar2 = *(int **)(param_1 + 0x110); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          iVar7 = *(int *)(param_1 + 0x140);
          if (*(int *)(param_1 + 0x144) <= iVar7) goto LAB_41ca3658;
          *(int *)(param_1 + 0x140) = iVar7 + 1;
          puVar21 = (undefined4 *)(*(int *)(param_1 + 0x13c) + iVar7 * 8);
          puVar21[1] = piVar2[1];
          *puVar27 = puVar21;
          puVar27 = puVar21;
        }
        *puVar27 = 0;
LAB_41ca32aa:
        puVar38 = (uint *)FUN_41c9e224(param_1,puVar38 + 2);
        if (puVar38 != (uint *)0x0) {
          bVar39 = false;
          goto LAB_41ca2f5e;
        }
        goto LAB_41ca2f86;
      }
      bVar39 = false;
    }
    goto LAB_41ca09f8;
  case 0x27:
    if ((param_2 & 4) == 0) {
      iVar11 = *(int *)param_3[2];
      iVar7 = ((int *)param_3[2])[1];
      if (iVar7 != 0) {
        puVar24 = (undefined1 *)(iVar11 + -1);
        iVar9 = *(int *)(param_1 + 0x100);
        do {
          puVar24 = puVar24 + 1;
          uVar33 = *puVar24;
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            iVar5 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar5 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          param_1[iVar9] = uVar33;
          param_1[0x104] = uVar33;
          iVar9 = iVar5;
        } while ((undefined1 *)(iVar11 + iVar7 + -1) != puVar24);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      iVar11 = *(int *)(param_3[2] + 8);
      iVar7 = *(int *)(param_3[2] + 0xc);
      if (iVar7 != 0) {
        puVar24 = (undefined1 *)(iVar11 + -1);
        iVar9 = *(int *)(param_1 + 0x100);
        do {
          puVar24 = puVar24 + 1;
          uVar33 = *puVar24;
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar9 = 0;
            iVar5 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar5 = iVar9 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          param_1[iVar9] = uVar33;
          param_1[0x104] = uVar33;
          iVar9 = iVar5;
        } while ((undefined1 *)(iVar11 + iVar7 + -1) != puVar24);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x28:
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x29:
    if ((int)(param_2 << 0x1a) < 0) {
      FUN_41ca3e7c(param_1,param_2 & 0xffffff9f,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      if (param_3[2] == 0) {
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
      else {
        FUN_41ca0544(param_1,param_2 & 0xffffff9f);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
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
          FUN_41ca0544(param_1,param_2 & 0xffffff9f);
          *(uint **)(param_1 + 0x114) = local_68[0];
          if (local_60[0] != (uint *)0x0) {
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            break;
          }
          iVar9 = *(int *)(param_1 + 0x100);
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 0;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar9 = 0;
          }
          *(int *)(param_1 + 0x100) = iVar9 + 1;
          param_1[iVar9] = 0x20;
          param_1[0x104] = 0x20;
        }
      }
      FUN_41ca3e7c(param_1,param_2 & 0xffffff9f,param_3 + 3,*(undefined4 *)(param_1 + 0x114));
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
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
      FUN_41ca0544(param_1,param_2,param_3[3]);
      *(undefined4 *)(param_1 + 0x114) = 0;
      if (local_60[0] == (uint *)0x0) goto LAB_41ca0b82;
    }
    else {
      ppuVar20 = local_68;
      puVar25 = puVar38;
      uVar12 = 1;
      do {
        uVar34 = uVar12;
        if (2 < *(int *)puVar25[1] - 0x19U) break;
        if (puVar25[2] == 0) {
          uVar34 = uVar12 + 1;
          if (3 < uVar12) {
            *(undefined4 *)(param_1 + 0x118) = 1;
            goto LAB_41ca0b92;
          }
          puVar4 = (uint *)puVar25[1];
          puVar10 = (uint *)puVar25[2];
          puVar14 = (uint *)puVar25[3];
          local_68[uVar12 * 4] = (uint *)*puVar25;
          local_68[uVar12 * 4 + 1] = puVar4;
          local_68[uVar12 * 4 + 2] = puVar10;
          local_68[uVar12 * 4 + 3] = puVar14;
          local_68[uVar12 * 4] = (uint *)ppuVar20;
          ppuVar20 = local_68 + uVar12 * 4;
          *(uint ***)(param_1 + 0x114) = ppuVar20;
          puVar25[2] = 1;
        }
        puVar25 = (uint *)*puVar25;
        uVar12 = uVar34;
      } while (puVar25 != (uint *)0x0);
      local_68[1] = param_3;
      FUN_41ca0544(param_1,param_2,param_3[3]);
      *(uint **)(param_1 + 0x114) = puVar38;
      if (local_60[0] == (uint *)0x0) {
        if (uVar34 != 1) {
          ppuVar20 = local_68 + uVar34 * 4;
          do {
            ppuVar23 = ppuVar20 + -3;
            ppuVar20 = ppuVar20 + -4;
            FUN_41ca37f4(param_1,param_2,*ppuVar23);
          } while (local_68 + 4 != ppuVar20);
        }
LAB_41ca0b82:
        FUN_41ca4300(param_1,param_2,param_3 + 2,*(undefined4 *)(param_1 + 0x114));
      }
    }
LAB_41ca0b92:
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x2b:
  case 0x2d:
    local_60[1] = *(uint **)(param_1 + 0x110);
    local_68[0] = *(uint **)(param_1 + 0x114);
    *(uint ***)(param_1 + 0x114) = local_68;
    local_60[0] = (uint *)0x0;
    local_68[1] = param_3;
    FUN_41ca0544(param_1,param_2,param_3[3]);
    if (local_60[0] == (uint *)0x0) {
      FUN_41ca37f4(param_1,param_2,param_3);
    }
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    *(uint **)(param_1 + 0x114) = local_68[0];
    break;
  case 0x2c:
    if (*(short *)((int)param_3 + 0xe) != 0) {
      iVar9 = *(int *)(param_1 + 0x100);
      puVar24 = &DAT_41d3b880;
      do {
        puVar28 = puVar24 + 1;
        uVar33 = *puVar24;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = uVar33;
        param_1[0x104] = uVar33;
        iVar9 = iVar7;
        puVar24 = puVar28;
      } while (puVar28 != &UNK_41d3b885);
    }
    if (*(undefined **)(param_3[2] + 8) == &DAT_41d62778) {
      iVar9 = *(int *)(param_1 + 0x100);
    }
    else {
      FUN_41ca0544(param_1,param_2);
      iVar7 = *(int *)(param_1 + 0x100);
      if (iVar7 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar7 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      iVar9 = iVar7 + 1;
      *(int *)(param_1 + 0x100) = iVar9;
      param_1[iVar7] = 0x20;
      param_1[0x104] = 0x20;
    }
    if ((short)param_3[3] == 0) {
      cVar29 = '_';
      pcVar31 = "_Fract";
      while( true ) {
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = cVar29;
        param_1[0x104] = cVar29;
        if (pcVar31 == "t") break;
        pcVar31 = pcVar31 + 1;
        cVar29 = *pcVar31;
        iVar9 = iVar7;
      }
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      cVar29 = '_';
      pcVar31 = "_Accum";
      while( true ) {
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = cVar29;
        param_1[0x104] = cVar29;
        if (pcVar31 == "m") break;
        pcVar31 = pcVar31 + 1;
        cVar29 = *pcVar31;
        iVar9 = iVar7;
      }
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x2e:
  case 0x2f:
    if (param_3[2] != 0) {
      FUN_41ca0544(param_1,param_2);
    }
    if (param_3[3] == 0) {
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x100);
      if (0xfd < uVar12) {
        param_1[uVar12] = 0;
        (**(code **)(param_1 + 0x108))(param_1,uVar12,*(undefined4 *)(param_1 + 0x10c));
        uVar12 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      uVar33 = 0x2c;
      puVar32 = &UNK_41d3b898;
      while( true ) {
        if (uVar12 == 0xff) {
          param_1[0xff] = 0;
          uVar34 = 1;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          uVar12 = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          uVar34 = uVar12 + 1;
        }
        *(uint *)(param_1 + 0x100) = uVar34;
        param_1[uVar12] = uVar33;
        param_1[0x104] = uVar33;
        if (puVar32 == &DAT_41d3b899) break;
        puVar32 = puVar32 + 1;
        uVar33 = *puVar32;
        uVar12 = uVar34;
      }
      iVar9 = *(int *)(param_1 + 0x128);
      FUN_41ca0544(param_1,param_2,param_3[3]);
      if ((iVar9 == *(int *)(param_1 + 0x128)) && (*(uint *)(param_1 + 0x100) == uVar34)) {
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        *(uint *)(param_1 + 0x100) = uVar34 - 2;
      }
      else {
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    break;
  case 0x30:
    cVar29 = 't';
    pcVar31 = "template parameter object for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x31:
    uVar12 = param_3[3];
    if (param_3[2] != 0) {
      FUN_41ca0544(param_1,param_2);
    }
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      iVar9 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x7b;
    param_1[0x104] = 0x7b;
    FUN_41ca0544(param_1,param_2,uVar12);
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x32:
    uVar12 = param_3[2];
    cVar29 = 'o';
    pcVar31 = "operator";
    iVar7 = *(int *)(uVar12 + 8);
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar11 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar11 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar11;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == "r") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar11;
    }
    pbVar13 = *(byte **)(uVar12 + 4);
    if (*pbVar13 - 0x61 < 0x1a) {
      if (iVar11 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      iVar9 = *(int *)(param_1 + 0x100);
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x20;
      param_1[0x104] = 0x20;
      pbVar13 = *(byte **)(uVar12 + 4);
    }
    if (pbVar13[iVar7 + -1] == 0x20) {
      iVar7 = iVar7 + -1;
    }
    if (iVar7 == 0) {
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      pbVar13 = pbVar13 + -1;
      pbVar35 = pbVar13 + iVar7;
      iVar9 = *(int *)(param_1 + 0x100);
      do {
        pbVar13 = pbVar13 + 1;
        bVar37 = *pbVar13;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = bVar37;
        param_1[0x104] = bVar37;
        iVar9 = iVar7;
      } while (pbVar35 != pbVar13);
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x33:
    cVar29 = 'o';
    pcVar31 = "operator ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[3]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  default:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x35:
    cVar29 = 'o';
    pcVar31 = "operator ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    if (*(uint **)(param_1 + 0x148) != (uint *)0x0) {
      local_68[0] = *(uint **)(param_1 + 0x110);
      *(uint ***)(param_1 + 0x110) = local_68;
      local_68[1] = *(uint **)(param_1 + 0x148);
    }
    if (*(int *)param_3[2] == 4) {
      FUN_41ca0544(param_1,param_2,((int *)param_3[2])[2]);
      if (*(int *)(param_1 + 0x148) != 0) {
        *(uint **)(param_1 + 0x110) = local_68[0];
      }
      if (param_1[0x104] == '<') {
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x3c;
      param_1[0x104] = 0x3c;
      FUN_41ca0544(param_1,param_2,*(undefined4 *)(param_3[2] + 0xc));
      if (param_1[0x104] == '>') {
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x20;
        param_1[0x104] = 0x20;
      }
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x3e;
      param_1[0x104] = 0x3e;
    }
    else {
      FUN_41ca0544(param_1,param_2);
      if (*(int *)(param_1 + 0x148) != 0) {
        *(uint **)(param_1 + 0x110) = local_68[0];
      }
    }
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x36:
    FUN_41ca44bc(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x37:
    piVar18 = (int *)param_3[2];
    piVar2 = (int *)param_3[3];
    if (*piVar18 == 0x32) {
      pcVar31 = *(char **)piVar18[2];
      iVar9 = strcmp(pcVar31,"ad");
      if ((iVar9 == 0) && (*piVar2 == 3)) {
        if ((*(int *)piVar2[2] == 1) && (*(int *)piVar2[3] == 0x29)) {
          piVar2 = (int *)piVar2[2];
        }
      }
      else if (*piVar2 == 0x39) {
        FUN_41ca4524(param_1,param_2,piVar2[2]);
        FUN_41ca44bc(param_1,param_2,piVar18);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      iVar9 = strcmp(pcVar31,"sZ");
      if (iVar9 == 0) {
        piVar2 = (int *)FUN_41c9e244(param_1,piVar2);
        iVar9 = 0;
        for (; ((piVar2 != (int *)0x0 && (*piVar2 == 0x2f)) && (piVar2[2] != 0));
            piVar2 = (int *)piVar2[3]) {
          iVar9 = iVar9 + 1;
        }
        sprintf((char *)local_68,"%d",iVar9);
        sVar3 = strlen((char *)local_68);
        if (sVar3 != 0) {
          ppuVar20 = local_68;
          do {
            iVar9 = *(int *)(param_1 + 0x100);
            ppuVar23 = (uint **)((int)ppuVar20 + 1);
            cVar29 = *(char *)ppuVar20;
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = cVar29;
            param_1[0x104] = cVar29;
            ppuVar20 = ppuVar23;
          } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
        }
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      if (((*pcVar31 == 's') && (pcVar31[1] == 'P')) && (pcVar31[2] == '\0')) {
        iVar9 = 0;
        do {
          if ((*piVar2 != 0x2f) || (piVar18 = (int *)piVar2[2], piVar18 == (int *)0x0)) break;
          if (*piVar18 == 0x4b) {
            piVar18 = (int *)FUN_41c9e244(param_1,piVar18[2]);
            iVar7 = 0;
            if (piVar18 != (int *)0x0) {
              iVar7 = 0;
              do {
                if ((*piVar18 != 0x2f) || (piVar18[2] == 0)) break;
                piVar18 = (int *)piVar18[3];
                iVar7 = iVar7 + 1;
              } while (piVar18 != (int *)0x0);
            }
            iVar9 = iVar9 + iVar7;
          }
          else {
            iVar9 = iVar9 + 1;
          }
          piVar2 = (int *)piVar2[3];
        } while (piVar2 != (int *)0x0);
        sprintf((char *)local_68,"%d",iVar9);
        sVar3 = strlen((char *)local_68);
        if (sVar3 != 0) {
          iVar9 = *(int *)(param_1 + 0x100);
          ppuVar20 = local_68;
          do {
            ppuVar23 = (uint **)((int)ppuVar20 + 1);
            cVar29 = *(char *)ppuVar20;
            iVar7 = iVar9;
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar7 = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            iVar9 = iVar7 + 1;
            *(int *)(param_1 + 0x100) = iVar9;
            param_1[iVar7] = cVar29;
            param_1[0x104] = cVar29;
            ppuVar20 = ppuVar23;
          } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
        }
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      FUN_41ca44bc(param_1,param_2,piVar18);
      if (((*pcVar31 == 'g') && (pcVar31[1] == 's')) && (pcVar31[2] == '\0')) {
        FUN_41ca0544(param_1,param_2,piVar2);
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        break;
      }
      iVar9 = strcmp(pcVar31,"st");
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar9 = 0;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x28;
        param_1[0x104] = 0x28;
        FUN_41ca0544(param_1,param_2,piVar2);
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x29;
        param_1[0x104] = 0x29;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        uVar12 = param_3[1] - 1;
        break;
      }
    }
    else if (*piVar18 == 0x34) {
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x28;
      param_1[0x104] = 0x28;
      FUN_41ca0544(param_1,param_2,piVar18[2]);
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x29;
      param_1[0x104] = 0x29;
    }
    else {
      FUN_41ca44bc(param_1,param_2,piVar18);
    }
    FUN_41ca4524(param_1,param_2,piVar2);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x38:
    if (*(int *)param_3[3] == 0x39) {
      pbVar13 = (byte *)**(undefined4 **)(param_3[2] + 8);
      if ((pbVar13[1] == 99) && ((uVar12 = (uint)*pbVar13, uVar12 - 99 < 2 || (uVar12 - 0x72 < 2))))
      {
        FUN_41ca44bc(param_1,param_2);
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x3c;
        param_1[0x104] = 0x3c;
        FUN_41ca0544(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
        iVar9 = *(int *)(param_1 + 0x100);
        puVar24 = &DAT_41d3b8bc;
        do {
          puVar28 = puVar24 + 1;
          uVar33 = *puVar24;
          iVar7 = iVar9;
          if (iVar9 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar7 = 0;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          iVar9 = iVar7 + 1;
          *(int *)(param_1 + 0x100) = iVar9;
          param_1[iVar7] = uVar33;
          param_1[0x104] = uVar33;
          puVar24 = puVar28;
        } while (puVar28 != &UNK_41d3b8be);
        FUN_41ca0544(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
        iVar9 = *(int *)(param_1 + 0x100);
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x29;
        param_1[0x104] = 0x29;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
        uVar12 = param_3[1] - 1;
      }
      else {
        iVar9 = FUN_41ca45c4(param_1,param_2,param_3[2],param_3 + 3);
        if (iVar9 == 0) {
          piVar2 = (int *)param_3[2];
          if (((*piVar2 == 0x32) && (*(int *)(piVar2[2] + 8) == 1)) &&
             (**(char **)(piVar2[2] + 4) == '>')) {
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar9 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x28;
            param_1[0x104] = 0x28;
            piVar2 = (int *)param_3[2];
          }
          iVar9 = strcmp(*(char **)piVar2[2],"cl");
          if ((iVar9 == 0) && (piVar2 = *(int **)(param_3[3] + 8), *piVar2 == 3)) {
            if (*(int *)piVar2[3] != 0x29) {
              *(undefined4 *)(param_1 + 0x118) = 1;
            }
            FUN_41ca4524(param_1,param_2,piVar2[2]);
          }
          else {
            FUN_41ca4524(param_1,param_2,*(undefined4 *)(param_3[3] + 8));
          }
          uVar12 = param_3[2];
          pcVar31 = (char *)**(undefined4 **)(uVar12 + 8);
          iVar9 = strcmp(pcVar31,"ix");
          if (iVar9 == 0) {
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar9 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x5b;
            param_1[0x104] = 0x5b;
            FUN_41ca0544(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x5d;
            param_1[0x104] = 0x5d;
          }
          else {
            iVar9 = strcmp(pcVar31,"cl");
            if (iVar9 != 0) {
              FUN_41ca44bc(param_1,param_2,uVar12);
            }
            FUN_41ca4524(param_1,param_2,*(undefined4 *)(param_3[3] + 0xc));
          }
          if (((*(int *)param_3[2] == 0x32) &&
              (iVar9 = ((int *)param_3[2])[2], *(int *)(iVar9 + 8) == 1)) &&
             (**(char **)(iVar9 + 4) == '>')) {
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x29;
            param_1[0x104] = 0x29;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            uVar12 = param_3[1] - 1;
          }
          else {
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
          }
        }
        else {
          uVar12 = param_3[1] - 1;
          iVar9 = *(int *)(param_1 + 0x11c) + -1;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      uVar12 = param_3[1] - 1;
    }
    break;
  case 0x39:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x3a:
    if ((*(int *)param_3[3] == 0x3b) && (*(int *)((int *)param_3[3])[3] == 0x3c)) {
      iVar9 = FUN_41ca45c4(param_1,param_2,param_3[2],param_3 + 3);
      if (iVar9 == 0) {
        uVar12 = param_3[2];
        iVar11 = *(int *)(param_3[3] + 8);
        iVar9 = *(int *)(param_3[3] + 0xc);
        uVar36 = *(undefined4 *)(iVar9 + 8);
        iVar7 = *(int *)(iVar9 + 0xc);
        iVar9 = strcmp((char *)**(undefined4 **)(uVar12 + 8),"qu");
        if (iVar9 == 0) {
          FUN_41ca4524(param_1,param_2,iVar11);
          FUN_41ca44bc(param_1,param_2,uVar12);
          FUN_41ca4524(param_1,param_2,uVar36);
          FUN_41c9dd20(param_1,&DAT_41d3b8cc,3);
          FUN_41ca4524(param_1,param_2,iVar7);
          uVar12 = param_3[1] - 1;
          iVar9 = *(int *)(param_1 + 0x11c) + -1;
        }
        else {
          FUN_41c9dd20(param_1,&DAT_41d3b8d0,4);
          if (*(int *)(iVar11 + 8) != 0) {
            FUN_41ca4524(param_1,param_2,iVar11);
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar9 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x20;
            param_1[0x104] = 0x20;
          }
          FUN_41ca0544(param_1,param_2,uVar36);
          if (iVar7 == 0) {
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
          }
          else {
            FUN_41ca4524(param_1,param_2,iVar7);
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
          }
        }
      }
      else {
        uVar12 = param_3[1] - 1;
        iVar9 = *(int *)(param_1 + 0x11c) + -1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 1;
      uVar12 = param_3[1] - 1;
    }
    break;
  case 0x3b:
  case 0x3c:
    *(undefined4 *)(param_1 + 0x118) = 1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x3d:
  case 0x3e:
    piVar2 = (int *)param_3[2];
    if (*piVar2 == 0x27) {
      uVar12 = *(uint *)(piVar2[2] + 0x10);
      if (uVar12 < 7) {
        if ((uVar12 != 0) && (*(int *)param_3[3] == 0)) {
          if (uVar34 == 0x3e) {
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar9 = 0;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x2d;
            param_1[0x104] = 0x2d;
          }
          FUN_41ca0544(param_1,param_2,param_3[3]);
          switch(uVar12) {
          case 2:
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x75;
            param_1[0x104] = 0x75;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            uVar12 = param_3[1] - 1;
            break;
          case 3:
            iVar9 = *(int *)(param_1 + 0x100);
            if (iVar9 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar9 = 0;
              *(undefined4 *)(param_1 + 0x100) = 0;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            *(int *)(param_1 + 0x100) = iVar9 + 1;
            param_1[iVar9] = 0x6c;
            param_1[0x104] = 0x6c;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            uVar12 = param_3[1] - 1;
            break;
          case 4:
            FUN_41c9dd20(param_1,&DAT_41d3b8d8,2);
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            break;
          case 5:
            FUN_41c9dd20(param_1,&DAT_41d3b8dc,2);
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            break;
          case 6:
            FUN_41c9dd20(param_1,&DAT_41d3b8e0,3);
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
            break;
          default:
            uVar12 = param_3[1] - 1;
            iVar9 = *(int *)(param_1 + 0x11c) + -1;
          }
          break;
        }
      }
      else if (((uVar12 == 7) && (piVar18 = (int *)param_3[3], *piVar18 == 0)) &&
              ((piVar18[3] == 1 && (uVar34 == 0x3d)))) {
        if (*(char *)piVar18[2] == '0') {
          FUN_41c9dd20(param_1,"false",5);
          uVar12 = param_3[1] - 1;
          iVar9 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
        if (*(char *)piVar18[2] == '1') {
          FUN_41c9dd20(param_1,&DAT_41d3b8ec,4);
          uVar12 = param_3[1] - 1;
          iVar9 = *(int *)(param_1 + 0x11c) + -1;
          break;
        }
      }
    }
    else {
      uVar12 = 0;
    }
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      piVar2 = (int *)param_3[2];
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x28;
    param_1[0x104] = 0x28;
    FUN_41ca0544(param_1,param_2,piVar2);
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      *param_1 = 0x29;
      param_1[0x104] = 0x29;
      uVar34 = *param_3;
      *(undefined4 *)(param_1 + 0x100) = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      if (uVar34 == 0x3e) goto LAB_41ca2b90;
    }
    else {
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x29;
      param_1[0x104] = 0x29;
      if (*param_3 == 0x3e) {
        if (iVar9 + 1 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
LAB_41ca2b90:
        iVar9 = *(int *)(param_1 + 0x100);
        *(int *)(param_1 + 0x100) = iVar9 + 1;
        param_1[iVar9] = 0x2d;
        param_1[0x104] = 0x2d;
      }
    }
    if (uVar12 == 8) {
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x5b;
      param_1[0x104] = 0x5b;
      FUN_41ca0544(param_1,param_2,param_3[3]);
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x5d;
      param_1[0x104] = 0x5d;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
      uVar12 = param_3[1] - 1;
    }
    else {
      FUN_41ca0544(param_1,param_2,param_3[3]);
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    break;
  case 0x3f:
    cVar29 = 'j';
    pcVar31 = "java resource ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x40:
    FUN_41ca0544(param_1,param_2,param_3[2]);
    FUN_41ca0544(param_1,param_2,param_3[3]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x41:
    iVar7 = *(int *)(param_1 + 0x100);
    uVar34 = param_3[2];
    if (iVar7 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar7 = 0;
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar7 + 1;
    param_1[iVar7] = (char)uVar34;
    param_1[0x104] = (char)uVar34;
    break;
  case 0x42:
    sprintf((char *)local_68,"%d",param_3[2]);
    sVar3 = strlen((char *)local_68);
    if (sVar3 != 0) {
      iVar9 = *(int *)(param_1 + 0x100);
      ppuVar20 = local_68;
      do {
        ppuVar23 = (uint **)((int)ppuVar20 + 1);
        cVar29 = *(char *)ppuVar20;
        if (iVar9 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar9 = 0;
          iVar7 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar7 = iVar9 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar7;
        param_1[iVar9] = cVar29;
        param_1[0x104] = cVar29;
        iVar9 = iVar7;
        ppuVar20 = ppuVar23;
      } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
    }
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x43:
    cVar29 = 'd';
    pcVar31 = "decltype (";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == "(") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x29;
    param_1[0x104] = 0x29;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x44:
    cVar29 = 'g';
    pcVar31 = "global constructors keyed to ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x45:
    cVar29 = 'g';
    pcVar31 = "global destructors keyed to ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x46:
    cVar29 = '{';
    pcVar31 = "{lambda(";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == "(") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    uVar12 = param_3[2];
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    uVar33 = 0x29;
    FUN_41ca0544(param_1,param_2,uVar12);
    puVar32 = &UNK_41d3b970;
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + -1;
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = uVar33;
      param_1[0x104] = uVar33;
      if (puVar32 == &DAT_41d3b971) break;
      puVar32 = puVar32 + 1;
      uVar33 = *puVar32;
      iVar9 = iVar7;
    }
    sprintf((char *)local_68,"%d",param_3[3] + 1);
    sVar3 = strlen((char *)local_68);
    iVar9 = *(int *)(param_1 + 0x100);
    if (sVar3 != 0) {
      iVar7 = iVar9;
      ppuVar20 = local_68;
      do {
        ppuVar23 = (uint **)((int)ppuVar20 + 1);
        cVar29 = *(char *)ppuVar20;
        if (iVar7 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar7 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar7 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar7] = cVar29;
        param_1[0x104] = cVar29;
        iVar7 = iVar9;
        ppuVar20 = ppuVar23;
      } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
    }
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x48:
    cVar29 = '{';
    pcVar31 = "{unnamed type#";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == "#") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    sprintf((char *)local_68,"%d",param_3[2] + 1);
    sVar3 = strlen((char *)local_68);
    iVar9 = *(int *)(param_1 + 0x100);
    if (sVar3 != 0) {
      iVar7 = iVar9;
      ppuVar20 = local_68;
      do {
        ppuVar23 = (uint **)((int)ppuVar20 + 1);
        cVar29 = *(char *)ppuVar20;
        if (iVar7 == 0xff) {
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar7 = 0;
          iVar9 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar9 = iVar7 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar9;
        param_1[iVar7] = cVar29;
        param_1[0x104] = cVar29;
        iVar7 = iVar9;
        ppuVar20 = ppuVar23;
      } while ((uint **)((int)local_68 + sVar3) != ppuVar23);
    }
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x7d;
    param_1[0x104] = 0x7d;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x49:
    cVar29 = 't';
    pcVar31 = "transaction clone for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x4a:
    cVar29 = 'n';
    pcVar31 = "non-transaction clone for ";
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar12 = param_3[1] - 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    break;
  case 0x4b:
    piVar2 = (int *)FUN_41c9e244(param_1,param_3[2]);
    iVar9 = 0;
    if (piVar2 == (int *)0x0) {
      FUN_41ca4524(param_1,param_2,param_3[2]);
      FUN_41c9dd20(param_1,&DAT_41d3b910,3);
      uVar12 = param_3[1] - 1;
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
    }
    else {
      do {
        if ((*piVar2 != 0x2f) || (piVar2[2] == 0)) {
          uVar12 = param_3[2];
          if (iVar9 != 0) goto LAB_41ca0db8;
          uVar12 = param_3[1] - 1;
          iVar9 = *(int *)(param_1 + 0x11c) + -1;
          goto LAB_41ca074c;
        }
        piVar2 = (int *)piVar2[3];
        iVar9 = iVar9 + 1;
      } while (piVar2 != (int *)0x0);
      uVar12 = param_3[2];
LAB_41ca0db8:
      iVar7 = 0;
      do {
        *(int *)(param_1 + 0x124) = iVar7;
        FUN_41ca0544(param_1,param_2,uVar12);
        if (iVar7 < iVar9 + -1) {
          uVar33 = 0x2c;
          puVar32 = &UNK_41d3b898;
          iVar11 = *(int *)(param_1 + 0x100);
          while( true ) {
            if (iVar11 == 0xff) {
              param_1[0xff] = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar11 = 0;
              iVar5 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar5 = iVar11 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar5;
            param_1[iVar11] = uVar33;
            param_1[0x104] = uVar33;
            if (puVar32 == &DAT_41d3b899) break;
            puVar32 = puVar32 + 1;
            uVar33 = *puVar32;
            iVar11 = iVar5;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
      iVar9 = *(int *)(param_1 + 0x11c) + -1;
      uVar12 = param_3[1] - 1;
    }
    break;
  case 0x4c:
    puVar32 = &UNK_41d3b6e0;
    FUN_41ca0544(param_1,param_2,param_3[2]);
    uVar33 = 0x5b;
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = uVar33;
      param_1[0x104] = uVar33;
      if (puVar32 == &DAT_41d3b6e4) break;
      puVar32 = puVar32 + 1;
      uVar33 = *puVar32;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[3]);
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
    break;
  case 0x4e:
    pcVar31 = " [clone ";
    FUN_41ca0544(param_1,param_2,param_3[2]);
    cVar29 = ' ';
    iVar9 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar9 = 0;
        iVar7 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar7 = iVar9 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar7;
      param_1[iVar9] = cVar29;
      param_1[0x104] = cVar29;
      if (pcVar31 == " ") break;
      pcVar31 = pcVar31 + 1;
      cVar29 = *pcVar31;
      iVar9 = iVar7;
    }
    FUN_41ca0544(param_1,param_2,param_3[3]);
    iVar9 = *(int *)(param_1 + 0x100);
    if (iVar9 == 0xff) {
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar9 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    *(int *)(param_1 + 0x100) = iVar9 + 1;
    param_1[iVar9] = 0x5d;
    param_1[0x104] = 0x5d;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
  }
  goto LAB_41ca074c;
LAB_41ca0c0e:
  uVar12 = *puVar38;
  if (uVar12 != 0x4d) {
    if (uVar12 < 0x4e) {
      if (4 < uVar12 - 0x1c) goto LAB_41ca0c2a;
    }
    else if (1 < uVar12 - 0x4f) goto LAB_41ca0c3c;
  }
  bVar39 = iVar9 == 4;
  iVar9 = iVar9 + 1;
  if (bVar39) goto LAB_41ca2fa0;
  puVar4 = ppuVar20[-4];
  puVar10 = ppuVar20[-3];
  puVar14 = ppuVar20[-2];
  puVar19 = ppuVar20[-1];
  *(uint ***)(param_1 + 0x114) = ppuVar20;
  *ppuVar20 = puVar4;
  ppuVar20[1] = puVar10;
  ppuVar20[2] = puVar14;
  ppuVar20[3] = puVar19;
  ppuVar20[-3] = puVar38;
  ppuVar20[-2] = (uint *)0x0;
  puVar38 = (uint *)puVar38[2];
  ppuVar20[-1] = puVar25;
  *ppuVar20 = (uint *)(ppuVar20 + -4);
  ppuVar20 = ppuVar20 + 4;
  goto LAB_41ca0c0e;
LAB_41ca0c2a:
  if (*puVar38 == 4) {
    *(uint ***)(param_1 + 0x110) = &local_70;
    local_70 = puVar25;
    puStack_6c = puVar38;
  }
LAB_41ca0c3c:
  ppuVar20 = local_68 + iVar9 * 4;
  FUN_41ca0544(param_1,param_2,param_3[3]);
  if (*puVar38 == 4) {
    *(uint **)(param_1 + 0x110) = local_70;
  }
  do {
    if (ppuVar20[-2] == (uint *)0x0) {
      iVar9 = *(int *)(param_1 + 0x100);
      if (iVar9 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar9 = 0;
      }
      puVar38 = ppuVar20[-3];
      *(int *)(param_1 + 0x100) = iVar9 + 1;
      param_1[iVar9] = 0x20;
      param_1[0x104] = 0x20;
      FUN_41ca37f4(param_1,param_2,puVar38);
    }
    ppuVar20 = ppuVar20 + -4;
  } while (local_68 != ppuVar20);
  *(undefined4 *)(param_1 + 0x114) = uVar36;
LAB_41ca0cb2:
  uVar12 = param_3[1] - 1;
  iVar9 = *(int *)(param_1 + 0x11c) + -1;
  goto LAB_41ca074c;
  while (ppuVar20 = (uint **)ppuVar20[1], ppuVar20 != (uint **)0x0) {
LAB_41ca2f20:
    if ((puVar38 == *ppuVar20) || (ppuVar20 != &local_78 && param_3 == *ppuVar20))
    goto LAB_41ca32aa;
  }
  unaff_r8 = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar8 + 4);
  puVar38 = (uint *)FUN_41c9e224(param_1,puVar38 + 2);
  if (puVar38 == (uint *)0x0) {
LAB_41ca2f82:
    *(undefined4 *)(param_1 + 0x110) = unaff_r8;
LAB_41ca2f86:
    *(undefined4 *)(param_1 + 0x118) = 1;
    iVar9 = *(int *)(param_1 + 0x11c) + -1;
    uVar12 = param_3[1] - 1;
    goto LAB_41ca074c;
  }
  bVar39 = true;
LAB_41ca2f5e:
  if (*puVar38 == 0x2f) {
    if (-1 < *(int *)(param_1 + 0x124)) {
      puVar38 = (uint *)FUN_41c9e200(puVar38);
      if (puVar38 == (uint *)0x0) {
        if (!bVar39) goto LAB_41ca2f86;
        goto LAB_41ca2f82;
      }
      goto LAB_41ca09f8;
    }
    if (*param_3 != 0x2f) {
      puVar38 = param_3;
    }
  }
  else {
LAB_41ca09f8:
    uVar12 = *puVar38;
    if ((uVar12 != 0x23) && (uVar12 != *param_3)) {
      if (uVar12 == 0x24) {
        uVar12 = puVar38[2];
        goto LAB_41ca075e;
      }
      local_68[0] = *(uint **)(param_1 + 0x114);
      goto LAB_41ca07cc;
    }
  }
  local_68[0] = *(uint **)(param_1 + 0x114);
  local_68[1] = puVar38;
LAB_41ca07ce:
  local_60[1] = *(uint **)(param_1 + 0x110);
  *(uint ***)(param_1 + 0x114) = local_68;
LAB_41ca07e2:
  uVar12 = local_68[1][2];
LAB_41ca0778:
  puVar38 = local_68[1];
  local_60[0] = (uint *)0x0;
  FUN_41ca0544(param_1,param_2,uVar12);
  if (local_60[0] == (uint *)0x0) {
    FUN_41ca37f4(param_1,param_2,puVar38);
  }
  *(uint **)(param_1 + 0x114) = local_68[0];
  if (bVar39) {
    *(undefined4 *)(param_1 + 0x110) = unaff_r8;
  }
  uVar12 = param_3[1] - 1;
  iVar9 = *(int *)(param_1 + 0x11c) + -1;
LAB_41ca074c:
  *(undefined4 *)(param_1 + 300) = local_74;
  param_3[1] = uVar12;
  *(int *)(param_1 + 0x11c) = iVar9;
  return;
}
