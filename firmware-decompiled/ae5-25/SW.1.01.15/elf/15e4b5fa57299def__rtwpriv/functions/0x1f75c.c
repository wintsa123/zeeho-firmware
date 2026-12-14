// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d1dc、FUN_00009138、FUN_0001f5bc、FUN_0001f488、FUN_0000d8a4，操作全局量 DAT_0003d7a8、DAT_00034535，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f75c
// 地址：0x1f75c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001f75c(int param_1,uint param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint *puVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  char cVar19;
  uint uVar20;
  bool bVar21;
  undefined2 *local_84;
  undefined2 *local_80;
  byte *local_78;
  uint local_74;
  undefined1 auStack_70 [68];
  int local_2c;

  local_2c = DAT_0003d7a8;
  local_84 = &DAT_00034535;
  uVar14 = 0;
  local_80 = &DAT_00034532;
  local_78 = param_3;
LAB_0001f78a:
  while( true ) {
    bVar12 = *local_78;
    if (bVar12 == 0) {
      if (uVar14 < param_2) {
        *(undefined1 *)(param_1 + uVar14) = 0;
      }
      else {
        *(undefined1 *)(param_2 + param_1 + -1) = 0;
      }
      if (local_2c != DAT_0003d7a8) {
        FUN_0000d1dc(uVar14);
      }
      return;
    }
    local_78 = local_78 + 1;
    if (bVar12 == 0x25) break;
    if (uVar14 < param_2) {
      *(byte *)(param_1 + uVar14) = bVar12;
    }
    uVar14 = uVar14 + 1;
  }
  bVar18 = false;
  bVar2 = false;
  bVar21 = false;
  bVar3 = false;
  do {
    pbVar5 = local_78;
    uVar15 = (uint)*local_78;
    if (uVar15 == 0x23) {
      bVar21 = true;
    }
    else if (uVar15 < 0x24) {
      if (uVar15 != 0x20) break;
      bVar3 = true;
    }
    else if (uVar15 == 0x2b) {
      bVar18 = true;
    }
    else {
      if (uVar15 != 0x2d) break;
      bVar2 = true;
    }
    local_78 = local_78 + 1;
  } while( true );
  if (uVar15 == 0x2a) {
    uVar15 = *param_4;
    local_78 = local_78 + 1;
    param_4 = param_4 + 1;
    if ((int)uVar15 < 0) {
      uVar15 = -uVar15;
      bVar2 = true;
    }
  }
  else if ((uVar15 < 0x2a) || (9 < uVar15 - 0x30)) {
    uVar15 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)FUN_00009138();
    *puVar4 = 0;
    uVar15 = FUN_0001f5bc(pbVar5,&local_78,10);
  }
  if (*local_78 == 0x2e) {
    pbVar5 = local_78 + 1;
    uVar13 = (uint)local_78[1];
    if (uVar13 == 0x2a) {
      uVar13 = *param_4;
      local_78 = local_78 + 2;
      param_4 = param_4 + 1;
    }
    else {
      local_78 = pbVar5;
      if ((uVar13 < 0x2a) || (9 < uVar13 - 0x30)) goto LAB_0001f862;
      puVar4 = (undefined4 *)FUN_00009138();
      *puVar4 = 0;
      uVar13 = FUN_0001f5bc(pbVar5,&local_78,10);
    }
  }
  else {
LAB_0001f862:
    uVar13 = 0xffffffff;
  }
  bVar12 = *local_78;
  if ((byte)(bVar12 + 0x96) < 0x11) {
    uVar20 = 1 << (uint)(byte)(bVar12 + 0x96);
    if ((uVar20 & 0x10481) == 0) {
      if ((uVar20 & 4) == 0) goto LAB_0001f8a4;
      if (local_78[1] == 0x6c) {
        bVar12 = 0x71;
        local_78 = local_78 + 2;
      }
      else {
        bVar12 = 0x6c;
        local_78 = local_78 + 1;
      }
    }
    else {
      local_78 = local_78 + 1;
    }
  }
  else {
LAB_0001f8a4:
    bVar12 = 0x3f;
  }
  pbVar5 = local_78;
  bVar1 = *local_78;
  if (bVar1 == 0x69) {
LAB_0001f902:
    if (bVar12 == 0x70) {
      uVar13 = *param_4;
      uVar20 = 0;
LAB_0001f93c:
      param_4 = param_4 + 1;
    }
    else if (bVar12 < 0x71) {
      if (bVar12 != 0x6a) {
        if ((bVar12 != 0x6c) && (bVar12 != 0x3f)) goto LAB_0001f940;
        goto LAB_0001f932;
      }
LAB_0001f922:
      puVar10 = (uint *)((int)param_4 + 7U & 0xfffffff8);
      param_4 = puVar10 + 2;
      uVar13 = *puVar10;
      uVar20 = puVar10[1];
    }
    else {
      if ((bVar12 == 0x74) || (bVar12 == 0x7a)) {
LAB_0001f932:
        uVar13 = *param_4;
        uVar20 = (int)uVar13 >> 0x1f;
        goto LAB_0001f93c;
      }
      if (bVar12 == 0x71) goto LAB_0001f922;
LAB_0001f940:
      uVar13 = 0;
      uVar20 = 0;
    }
    if (bVar18) {
      cVar19 = '+';
    }
    else if (bVar3) {
      cVar19 = ' ';
    }
    else {
      cVar19 = '-';
    }
    uVar11 = uVar20;
    if ((int)uVar20 < 0) {
      bVar21 = uVar13 != 0;
      uVar13 = -uVar13;
      uVar11 = -uVar20 - (uint)bVar21;
    }
    pcVar6 = (char *)FUN_0001f488(uVar13,uVar11,10,0,auStack_70,&local_74);
    if ((int)uVar20 < 0) {
      cVar19 = '-';
LAB_0001f994:
      pcVar6 = pcVar6 + -1;
      local_74 = local_74 + 1;
      *pcVar6 = cVar19;
    }
    else if ((cVar19 == ' ') || (cVar19 == '+')) goto LAB_0001f994;
    if ((uVar15 == 0xffffffff) || (uVar15 <= local_74)) {
      iVar16 = 0;
    }
    else {
      iVar16 = uVar15 - local_74;
      if ((!bVar2) && (iVar16 != 0)) {
        uVar15 = iVar16 + uVar14;
        for (; uVar14 != uVar15; uVar14 = uVar14 + 1) {
          if (uVar14 < param_2) {
            *(undefined1 *)(param_1 + uVar14) = 0x20;
          }
        }
      }
    }
    if (uVar14 < param_2) {
      uVar15 = param_2 - uVar14;
      if (local_74 <= param_2 - uVar14) {
        uVar15 = local_74;
      }
      FUN_0000d8a4(param_1 + uVar14,pcVar6,uVar15);
    }
    uVar13 = local_74 + uVar14;
    if ((bVar2) && (iVar16 != 0)) {
      uVar14 = iVar16 + uVar13;
      for (; uVar13 != uVar14; uVar13 = uVar13 + 1) {
        if (uVar13 < param_2) {
          *(undefined1 *)(param_1 + uVar13) = 0x20;
        }
      }
    }
LAB_0001fa6c:
    puVar10 = param_4;
  }
  else {
    if (0x69 < bVar1) {
      if (bVar1 == 0x73) {
        uVar20 = *param_4;
        if ((int)uVar13 < 0) {
          uVar13 = FUN_0000a658(uVar20);
        }
        if ((uVar15 == 0xffffffff) || (uVar15 <= uVar13)) {
          iVar16 = 0;
        }
        else {
          iVar16 = uVar15 - uVar13;
          if ((!bVar2) && (iVar16 != 0)) {
            uVar15 = iVar16 + uVar14;
            for (; uVar14 != uVar15; uVar14 = uVar14 + 1) {
              if (uVar14 < param_2) {
                *(undefined1 *)(param_1 + uVar14) = 0x20;
              }
            }
          }
        }
        local_74 = uVar13;
        if (uVar14 < param_2) {
          uVar15 = param_2 - uVar14;
          if (uVar13 <= param_2 - uVar14) {
            uVar15 = uVar13;
          }
          FUN_0000d8a4(param_1 + uVar14,uVar20,uVar15);
        }
        uVar13 = uVar14 + uVar13;
        if ((bVar2) && (iVar16 != 0)) {
          uVar14 = iVar16 + uVar13;
          for (; uVar13 != uVar14; uVar13 = uVar13 + 1) {
            if (uVar13 < param_2) {
              *(undefined1 *)(param_1 + uVar13) = 0x20;
            }
          }
        }
LAB_0001fe0e:
        puVar10 = param_4 + 1;
        local_78 = pbVar5 + 1;
        goto LAB_0001fe14;
      }
      if (bVar1 < 0x74) {
        if (bVar1 != 0x6f) {
          if (bVar1 != 0x70) goto LAB_0001f78a;
          iVar16 = FUN_0001f488(*param_4,0,0x10,0,auStack_70,&local_74);
          local_74 = local_74 + 2;
          *(undefined2 *)(iVar16 + -2) = 0x7830;
          if ((uVar15 == 0xffffffff) || (uVar15 <= local_74)) {
            iVar17 = 0;
          }
          else {
            iVar17 = uVar15 - local_74;
            if ((!bVar2) && (iVar17 != 0)) {
              uVar15 = iVar17 + uVar14;
              for (; uVar14 != uVar15; uVar14 = uVar14 + 1) {
                if (uVar14 < param_2) {
                  *(undefined1 *)(param_1 + uVar14) = 0x20;
                }
              }
            }
          }
          if (uVar14 < param_2) {
            uVar15 = param_2 - uVar14;
            if (local_74 <= param_2 - uVar14) {
              uVar15 = local_74;
            }
            FUN_0000d8a4(param_1 + uVar14,iVar16 + -2,uVar15);
          }
          uVar13 = local_74 + uVar14;
          if ((bVar2) && (iVar17 != 0)) {
            uVar14 = iVar17 + uVar13;
            for (; uVar13 != uVar14; uVar13 = uVar13 + 1) {
              if (uVar13 < param_2) {
                *(undefined1 *)(param_1 + uVar13) = 0x20;
              }
            }
          }
          pbVar5 = local_78;
          goto LAB_0001fe0e;
        }
        bVar12 = bVar12 | 0x80;
        if (bVar12 == 0xec) {
LAB_0001fa7c:
          uVar13 = *param_4;
          uVar20 = 0;
          param_4 = param_4 + 1;
        }
        else {
          if (bVar12 < 0xed) {
            if (bVar12 == 0xbf) goto LAB_0001fa7c;
            if (bVar12 != 0xea) goto LAB_0001fa84;
          }
          else if (bVar12 != 0xf1) {
            if (bVar12 == 0xfa) goto LAB_0001fa7c;
LAB_0001fa84:
            uVar13 = 0;
            uVar20 = 0;
            goto LAB_0001fa24;
          }
          puVar10 = (uint *)((int)param_4 + 7U & 0xfffffff8);
          param_4 = puVar10 + 2;
          uVar13 = *puVar10;
          uVar20 = puVar10[1];
        }
LAB_0001fa24:
        pcVar6 = (char *)FUN_0001f488(uVar13,uVar20,8,0,auStack_70,&local_74);
        if ((bVar21) && (*pcVar6 != '0')) {
          pcVar6 = pcVar6 + -1;
          local_74 = local_74 + 1;
          *pcVar6 = '0';
        }
        if ((uVar15 == 0xffffffff) || (uVar15 <= local_74)) {
          iVar16 = 0;
        }
        else {
          iVar16 = uVar15 - local_74;
          if ((!bVar2) && (iVar16 != 0)) {
            uVar15 = iVar16 + uVar14;
            for (; uVar14 != uVar15; uVar14 = uVar14 + 1) {
              if (uVar14 < param_2) {
                *(undefined1 *)(param_1 + uVar14) = 0x20;
              }
            }
          }
        }
        if (uVar14 < param_2) {
          uVar15 = param_2 - uVar14;
          if (local_74 <= param_2 - uVar14) {
            uVar15 = local_74;
          }
          FUN_0000d8a4(param_1 + uVar14,pcVar6,uVar15);
        }
        uVar13 = local_74 + uVar14;
        if ((bVar2) && (iVar16 != 0)) {
          uVar14 = iVar16 + uVar13;
          for (; uVar13 != uVar14; uVar13 = uVar13 + 1) {
            if (uVar13 < param_2) {
              *(undefined1 *)(param_1 + uVar13) = 0x20;
            }
          }
        }
      }
      else {
        if (bVar1 != 0x75) {
          if (bVar1 != 0x78) goto LAB_0001f78a;
          goto LAB_0001fba6;
        }
        bVar12 = bVar12 | 0x80;
        if (bVar12 == 0xec) {
LAB_0001fb06:
          uVar13 = *param_4;
          uVar20 = 0;
          param_4 = param_4 + 1;
        }
        else {
          if (bVar12 < 0xed) {
            if (bVar12 == 0xbf) goto LAB_0001fb06;
            if (bVar12 != 0xea) goto LAB_0001fb0e;
          }
          else if (bVar12 != 0xf1) {
            if (bVar12 == 0xfa) goto LAB_0001fb06;
LAB_0001fb0e:
            uVar13 = 0;
            uVar20 = 0;
            goto LAB_0001fb12;
          }
          puVar10 = (uint *)((int)param_4 + 7U & 0xfffffff8);
          param_4 = puVar10 + 2;
          uVar13 = *puVar10;
          uVar20 = puVar10[1];
        }
LAB_0001fb12:
        uVar7 = FUN_0001f488(uVar13,uVar20,10,0,auStack_70,&local_74);
        if ((uVar15 == 0xffffffff) || (uVar15 <= local_74)) {
          iVar16 = 0;
        }
        else {
          iVar16 = uVar15 - local_74;
          if ((!bVar2) && (iVar16 != 0)) {
            uVar15 = iVar16 + uVar14;
            for (; uVar14 != uVar15; uVar14 = uVar14 + 1) {
              if (uVar14 < param_2) {
                *(undefined1 *)(param_1 + uVar14) = 0x20;
              }
            }
          }
        }
        if (uVar14 < param_2) {
          uVar15 = param_2 - uVar14;
          if (local_74 <= param_2 - uVar14) {
            uVar15 = local_74;
          }
          FUN_0000d8a4(param_1 + uVar14,uVar7,uVar15);
        }
        uVar13 = local_74 + uVar14;
        if ((bVar2) && (iVar16 != 0)) {
          uVar14 = iVar16 + uVar13;
          for (; uVar13 != uVar14; uVar13 = uVar13 + 1) {
            if (uVar13 < param_2) {
              *(undefined1 *)(param_1 + uVar13) = 0x20;
            }
          }
        }
      }
      goto LAB_0001fa6c;
    }
    if (bVar1 == 0x58) {
LAB_0001fba6:
      bVar12 = bVar12 | 0x80;
      if (bVar12 == 0xec) {
LAB_0001fbd4:
        uVar13 = *param_4;
        uVar20 = 0;
        param_4 = param_4 + 1;
      }
      else {
        if (bVar12 < 0xed) {
          if (bVar12 == 0xbf) goto LAB_0001fbd4;
          if (bVar12 != 0xea) goto LAB_0001fbdc;
        }
        else if (bVar12 != 0xf1) {
          if (bVar12 == 0xfa) goto LAB_0001fbd4;
LAB_0001fbdc:
          uVar13 = 0;
          uVar20 = 0;
          goto LAB_0001fbe0;
        }
        puVar10 = (uint *)((int)param_4 + 7U & 0xfffffff8);
        param_4 = puVar10 + 2;
        uVar13 = *puVar10;
        uVar20 = puVar10[1];
      }
LAB_0001fbe0:
      puVar8 = (undefined2 *)FUN_0001f488(uVar13,uVar20,0x10,bVar1 == 0x58,auStack_70,&local_74);
      if (bVar21) {
        puVar8 = puVar8 + -1;
        local_74 = local_74 + 2;
        puVar9 = local_84;
        if (bVar1 == 0x58) {
          puVar9 = local_80;
        }
        *puVar8 = *puVar9;
      }
      if ((uVar15 == 0xffffffff) || (uVar15 <= local_74)) {
        iVar16 = 0;
      }
      else {
        iVar16 = uVar15 - local_74;
        if ((!bVar2) && (iVar16 != 0)) {
          uVar15 = iVar16 + uVar14;
          for (; uVar14 != uVar15; uVar14 = uVar14 + 1) {
            if (uVar14 < param_2) {
              *(undefined1 *)(param_1 + uVar14) = 0x20;
            }
          }
        }
      }
      if (uVar14 < param_2) {
        uVar15 = param_2 - uVar14;
        if (local_74 <= param_2 - uVar14) {
          uVar15 = local_74;
        }
        FUN_0000d8a4(param_1 + uVar14,puVar8,uVar15);
      }
      uVar13 = local_74 + uVar14;
      if ((bVar2) && (iVar16 != 0)) {
        uVar14 = iVar16 + uVar13;
        for (; uVar13 != uVar14; uVar13 = uVar13 + 1) {
          if (uVar13 < param_2) {
            *(undefined1 *)(param_1 + uVar13) = 0x20;
          }
        }
      }
      goto LAB_0001fa6c;
    }
    if (0x58 < bVar1) {
      if (bVar1 == 99) {
        puVar10 = param_4 + 1;
        uVar11 = *param_4;
        uVar20 = 0;
        local_74 = CONCAT31((int3)(local_74 >> 8),(char)uVar11) & 0xffff00ff;
        if (((uVar15 != 0xffffffff) && (1 < uVar15)) && (uVar20 = uVar15 - 1, !bVar2)) {
          uVar13 = uVar14;
          do {
            if (uVar13 < param_2) {
              *(undefined1 *)(param_1 + uVar13) = 0x20;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 - uVar14 < uVar20);
          uVar14 = (uVar14 - 1) + uVar15;
        }
        uVar13 = uVar14 + 1;
        if (uVar14 < param_2) {
          *(char *)(param_1 + uVar14) = (char)uVar11;
        }
        if ((bVar2) && (uVar20 != 0)) {
          uVar15 = uVar13;
          do {
            if (uVar15 < param_2) {
              *(undefined1 *)(param_1 + uVar15) = 0x20;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 != uVar14 + uVar20 + 1);
          uVar13 = uVar13 + uVar20;
        }
        local_78 = local_78 + 1;
        goto LAB_0001fe14;
      }
      if (bVar1 != 100) goto LAB_0001f78a;
      goto LAB_0001f902;
    }
    if (bVar1 != 0x25) goto LAB_0001f78a;
    uVar13 = uVar14 + 1;
    puVar10 = param_4;
    if (uVar14 < param_2) {
      *(undefined1 *)(param_1 + uVar14) = 0x25;
    }
  }
  local_78 = local_78 + 1;
LAB_0001fe14:
  uVar14 = uVar13;
  param_4 = puVar10;
  goto LAB_0001f78a;
}
