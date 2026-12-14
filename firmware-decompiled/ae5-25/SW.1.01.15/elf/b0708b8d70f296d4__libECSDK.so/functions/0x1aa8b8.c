// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001aa254、memset、FUN_0019a6e4、FUN_0019a6ec、FUN_00197ec8，使用字符串 "%s://%s"，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：FUN_001aa8b8
// 地址：0x1aa8b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_001aa8b8(int *param_1,char *param_2,undefined1 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  size_t sVar7;
  __int32_t **pp_Var8;
  __int32_t *p_Var9;
  long lVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  byte bVar15;
  char *pcVar16;
  int iVar17;
  code *pcVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int **ppiVar25;
  int **ppiVar26;
  byte *pbVar27;
  int iVar28;
  size_t sVar29;
  char *pcVar30;
  int *piVar31;
  uint uVar32;
  undefined4 *puVar33;
  int *piVar34;
  size_t sVar35;
  int iVar36;
  bool bVar37;
  undefined8 uVar38;
  char *local_f0;
  int *local_e8;
  int *local_e0;
  uint local_dc;
  int *local_d8;
  char *local_d4;
  int local_b8;
  int iStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  int *local_a8;
  int local_a4;

  *param_2 = '\0';
  FUN_001aa254();
  memset(param_1 + 0x22,0,0x4e0);
  param_1[0x24] = -1;
  param_1[0x25] = -1;
  uVar4 = FUN_0019a6e4(param_1[0x1e]);
  uVar5 = FUN_0019a6ec(param_1[0x1e]);
  iVar20 = param_1[0x29e];
  *param_2 = '\0';
  if (iVar20 == 0) {
    return 3;
  }
  piVar6 = (int *)(*DAT_003624ec)(1,0x3b0);
  if (piVar6 == (int *)0x0) {
    return 0x1b;
  }
  piVar6[0x69] = -1;
  piVar6[0x6a] = -1;
  piVar6[0x6b] = -1;
  piVar6[0x6c] = -1;
  piVar6[0x9c] = (int)&DAT_00318224;
  piVar6[0x12] = -1;
  piVar6[0x3f] = -1;
  piVar6[0x40] = -1;
  FUN_00197ec8(piVar6,1);
  FUN_001a1ea8(&local_b8);
  piVar6[0x65] = local_b8;
  piVar6[0x66] = iStack_b4;
  FUN_001a1ea8(&local_b8);
  pcVar16 = (char *)param_1[0x255];
  iVar20 = param_1[0x295];
  uVar21 = param_1[0x22e];
  piVar6[0x9f] = local_b8;
  piVar6[0xa0] = iStack_b4;
  piVar6[0xa1] = iVar20;
  *piVar6 = (int)param_1;
  piVar6[0x3c] = uVar21;
  piVar6[0x34] = 4;
  bVar15 = 0;
  if ((pcVar16 != (char *)0x0) && (bVar15 = 0, *pcVar16 != '\0')) {
    bVar15 = 1;
  }
  pcVar16 = (char *)param_1[0x256];
  bVar1 = (bVar15 & uVar21 < 3) << 6;
  *(byte *)(piVar6 + 0x95) =
       *(byte *)(piVar6 + 0x95) & 0x1f | bVar15 << 5 | bVar1 |
       ((byte)(bVar15 << 5 | bVar1) == 0x20) << 7;
  if ((pcVar16 != (char *)0x0) && (*pcVar16 != '\0')) {
    *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) | 0xa0;
  }
  piVar12 = piVar6 + 0xae;
  bVar15 = *(byte *)((int)piVar6 + 0x255);
  bVar2 = (param_1[0x26f] != 0) << 1;
  *(byte *)((int)piVar6 + 0x255) = bVar15 & 0xfd | bVar2;
  bVar3 = (byte)(((*(byte *)((int)param_1 + 0xa6d) & 7) >> 2) << 7);
  *(byte *)((int)piVar6 + 0x255) = bVar15 & 0x7d | bVar2 | bVar3;
  bVar1 = *(byte *)(piVar6 + 0x88);
  *(byte *)((int)piVar6 + 0x255) = bVar15 & 0x7c | bVar2 | bVar3 | param_1[0x26c] != 0;
  bVar3 = *(byte *)(param_1 + 0x20b) & 4;
  *(byte *)(piVar6 + 0x88) = bVar1 & 0xfb | bVar3;
  bVar15 = *(byte *)(param_1 + 0x20b);
  *(byte *)(piVar6 + 0x88) = bVar1 & 0xfa | bVar3 | bVar15 & 1;
  bVar2 = *(byte *)(piVar6 + 0x93);
  *(byte *)(piVar6 + 0x88) = bVar1 & 0xf8 | bVar3 | bVar15 & 1 | *(byte *)(param_1 + 0x20b) & 2;
  bVar1 = *(byte *)(param_1 + 0x221) & 4;
  *(byte *)(piVar6 + 0x93) = bVar2 & 0xfb | bVar1;
  bVar15 = *(byte *)(param_1 + 0x221);
  *(byte *)(piVar6 + 0x93) = bVar2 & 0xfa | bVar1 | bVar15 & 1;
  *(byte *)(piVar6 + 0x93) = bVar2 & 0xf8 | bVar1 | bVar15 & 1 | *(byte *)(param_1 + 0x221) & 2;
  bVar15 = *(byte *)(param_1 + 0x29c);
  iVar20 = param_1[0x234];
  piVar6[0x24] = 3;
  piVar6[0x9e] = iVar20;
  *(byte *)((int)piVar6 + 599) = *(byte *)((int)piVar6 + 599) & 0xdf | (bVar15 & 1) << 5;
  FUN_001af540(piVar12,0);
  if (param_1[0x248] != 0) {
    iVar20 = (*DAT_003624e8)();
    piVar6[0xe4] = iVar20;
    if (iVar20 == 0) {
      FUN_001af5a4(piVar12,0);
      (*DAT_003624e0)(piVar6[0xe4]);
      (*DAT_003624e0)(piVar6);
      return 0x1b;
    }
  }
  iVar20 = param_1[0x16f];
  iVar17 = param_1[0x17c];
  *(short *)(piVar6 + 0xe5) = (short)param_1[0x16e];
  iVar22 = param_1[0x17d];
  piVar6[0xe6] = iVar20;
  piVar6[0x10] = iVar17;
  piVar6[0x11] = iVar22;
  FUN_001a9768(param_1);
  if (param_1[0x298] == 0) {
    iVar20 = FUN_001b32bc();
    param_1[0x38d] = iVar20;
  }
  else {
    iVar20 = FUN_001b32dc();
    param_1[0x38d] = iVar20;
  }
  if (iVar20 == 0) goto LAB_001ab2ca;
  if ((param_1[0x247] != 0) && (iVar17 = FUN_001b2bf0(param_1[0x29e],0,0x28), iVar17 == 0)) {
    iVar17 = param_1[0x29e];
    if ((int)((uint)*(byte *)(param_1 + 0x2a2) << 0x1f) < 0) {
      (*DAT_003624e0)(iVar17);
      iVar17 = param_1[0x29e];
    }
    iVar17 = FUN_00196590("%s://%s",param_1[0x247],iVar17);
    if (iVar17 == 0) goto LAB_001ab2ca;
    param_1[0x29e] = iVar17;
    *(byte *)(param_1 + 0x2a2) = *(byte *)(param_1 + 0x2a2) | 1;
  }
  if (param_1[0x298] == 0) {
    iVar17 = FUN_001b3868(iVar20,0,param_1[0x29e],
                          (*(byte *)((int)param_1 + 0xa72) & 2) << 4 |
                          (*(byte *)((int)param_1 + 0xa71) & 4) << 2 | 0x208);
    if (iVar17 == 0) {
      iVar17 = FUN_001b33b0(iVar20,0,&local_a8,0);
      if (iVar17 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x2a2) << 0x1f) < 0) {
          (*DAT_003624e0)(param_1[0x29e]);
        }
        *(byte *)(param_1 + 0x2a2) = *(byte *)(param_1 + 0x2a2) | 1;
        param_1[0x29e] = (int)local_a8;
        goto LAB_001aab76;
      }
      if (iVar17 - 5U < 4) {
        uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
        goto LAB_001aab9c;
      }
    }
    else if (iVar17 - 5U < 4) {
      uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
      goto LAB_001aab9c;
    }
LAB_001ab31c:
    uVar21 = 3;
    goto LAB_001ab2cc;
  }
LAB_001aab76:
  iVar17 = FUN_001b33b0(iVar20,1,param_1 + 0x38e,0);
  if (iVar17 == 0) {
    iVar22 = param_1[0x38e];
    iVar17 = FUN_001aa208(iVar22);
    if (((iVar17 == 0) || ((*(uint *)(iVar17 + 0x40) & param_1[0x282]) == 0)) ||
       (((int)((uint)*(byte *)(param_1 + 0x399) << 0x1e) < 0 &&
        ((*(uint *)(iVar17 + 0x40) & param_1[0x283]) == 0)))) {
      uVar21 = 1;
      FUN_001a9238(param_1,"Protocol \"%s\" not supported or disabled in libcurl",iVar22);
      goto LAB_001ab2cc;
    }
    piVar6[0x9d] = iVar17;
    piVar6[0x9c] = iVar17;
    iVar17 = FUN_001b33b0(iVar20,2,param_1 + 0x391,0x40);
    if (iVar17 == 0) {
      iVar17 = (*DAT_003624e8)(param_1[0x391]);
      piVar6[0x5c] = iVar17;
      if (iVar17 == 0) goto LAB_001ab2ca;
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 1;
    }
    else if (iVar17 != 0xb) {
      if (iVar17 - 5U < 4) {
        uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
        goto LAB_001aab9c;
      }
      goto LAB_001ab31c;
    }
    iVar17 = FUN_001b33b0(iVar20,3,param_1 + 0x392,0x40);
    if (iVar17 == 0) {
      iVar17 = (*DAT_003624e8)(param_1[0x392]);
      piVar6[0x5d] = iVar17;
      if (iVar17 == 0) goto LAB_001ab2ca;
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 1;
    }
    else if (iVar17 != 0xc) {
      if (iVar17 - 5U < 4) {
        uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
        goto LAB_001aab9c;
      }
      goto LAB_001ab31c;
    }
    iVar17 = FUN_001b33b0(iVar20,4,param_1 + 0x393,0x40);
    if (iVar17 == 0) {
      iVar17 = (*DAT_003624e8)(param_1[0x393]);
      piVar6[0x5e] = iVar17;
      if (iVar17 == 0) goto LAB_001ab2ca;
    }
    else if (iVar17 != 0xd) {
      if (iVar17 - 5U < 4) {
        uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
        goto LAB_001aab9c;
      }
      goto LAB_001ab31c;
    }
    iVar17 = FUN_001b33b0(iVar20,5,param_1 + 0x38f,0);
    if ((iVar17 == 0) || (iVar17 = FUN_001af000("file",param_1[0x38e]), iVar17 != 0)) {
      iVar17 = FUN_001b33b0(iVar20,7,param_1 + 0x394,0);
      if (iVar17 != 0) {
        if (iVar17 - 5U < 4) {
          uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
          goto LAB_001aab9c;
        }
        goto LAB_001ab31c;
      }
      iVar17 = FUN_001b33b0(iVar20,6,param_1 + 0x390,1);
      if (iVar17 == 0) {
        strtoul((char *)param_1[0x390],(char **)0x0,10);
        iVar17 = FUN_0019c098();
        piVar6[0x3f] = iVar17;
        piVar6[0x40] = iVar17;
      }
      else {
        iVar17 = FUN_001af000("file",param_1[0x38e]);
        if (iVar17 == 0) goto LAB_001ab2ca;
      }
      FUN_001b33b0(iVar20,8,param_1 + 0x395,0);
      pcVar16 = (char *)param_1[0x38f];
      if (pcVar16 == (char *)0x0) {
        pcVar30 = "";
      }
      else {
        pcVar30 = pcVar16;
        if (*pcVar16 == '[') {
          pcVar30 = pcVar16 + 1;
          *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 4;
          sVar7 = strlen(pcVar30);
          pcVar16[sVar7] = '\0';
          FUN_001a9acc(iVar20,piVar6,piVar6 + 0x23);
        }
      }
      iVar20 = (*DAT_003624e8)(pcVar30);
      piVar6[0x25] = iVar20;
      if (iVar20 != 0) {
        iVar17 = param_1[0x281];
        piVar6[0x27] = iVar20;
        if (iVar17 != 0) {
          piVar6[0x23] = iVar17;
        }
        goto LAB_001aaba2;
      }
    }
    goto LAB_001ab2ca;
  }
  if (3 < iVar17 - 5U) goto LAB_001ab31c;
  uVar21 = *(uint *)(&DAT_002d0e10 + (iVar17 - 5U) * 4);
LAB_001aab9c:
  if (uVar21 != 0) {
LAB_001ab46c:
    if (uVar21 == 0x59) {
      return 0x59;
    }
    goto LAB_001ab2cc;
  }
LAB_001aaba2:
  if (param_1[0x279] != 0) {
    iVar20 = (*DAT_003624e8)();
    piVar6[0x5f] = iVar20;
    if (iVar20 == 0) goto LAB_001ab2ca;
  }
  if (param_1[0x27d] != 0) {
    iVar20 = (*DAT_003624e8)();
    piVar6[0x60] = iVar20;
    if (iVar20 == 0) goto LAB_001ab2ca;
  }
  if (param_1[0x27a] != 0) {
    iVar20 = (*DAT_003624e8)();
    piVar6[0xea] = iVar20;
    if (iVar20 == 0) goto LAB_001ab2ca;
    *(byte *)(piVar6 + 0xeb) = *(byte *)(piVar6 + 0xeb) & 0xfe | *(byte *)((int)param_1 + 0xa72) & 1
    ;
  }
  iVar20 = *piVar6;
  if (((int)((uint)*(byte *)((int)piVar6 + 0x255) << 0x1e) < 0) &&
     (uVar21 = FUN_001a998c(iVar20,piVar6), uVar21 != 0)) {
    local_e8 = (int *)0x0;
    local_f0 = (char *)0x0;
LAB_001ab49c:
    (*DAT_003624e0)(local_e8);
    (*DAT_003624e0)(local_f0);
  }
  else {
    local_f0 = *(char **)(iVar20 + 0x954);
    if ((local_f0 != (char *)0x0) &&
       (local_f0 = (char *)(*DAT_003624e8)(local_f0), local_f0 == (char *)0x0)) {
      uVar21 = 0x1b;
      FUN_001a9238(iVar20,"memory shortage");
      local_e8 = (int *)0x0;
      goto LAB_001ab49c;
    }
    local_e8 = *(int **)(iVar20 + 0x958);
    if ((local_e8 != (int *)0x0) && (local_e8 = (int *)(*DAT_003624e8)(), local_e8 == (int *)0x0)) {
      uVar21 = 0x1b;
      FUN_001a9238(iVar20,"memory shortage");
      goto LAB_001ab49c;
    }
    piVar23 = *(int **)(iVar20 + 0x9c4);
    if (piVar23 == (int *)0x0) {
      uVar38 = FUN_001acb88("no_proxy");
      pcVar16 = "no_proxy";
      local_d8 = (int *)(char *)uVar38;
      if ((char *)uVar38 != (char *)0x0) {
LAB_001ab7d2:
        FUN_001a9198(*piVar6,"Uses proxy env variable %s == \'%s\'\n",pcVar16,local_d8);
        local_d4 = (char *)piVar6[0x27];
        piVar23 = (int *)*(char **)(iVar20 + 0x9c4);
        if (*(char **)(iVar20 + 0x9c4) == (char *)0x0) {
          piVar23 = local_d8;
        }
        goto LAB_001aac6e;
      }
      pcVar30 = (char *)FUN_001acb88("NO_PROXY",(int)((ulonglong)uVar38 >> 0x20),"no_proxy");
      if (pcVar30 != (char *)0x0) {
        pcVar16 = "NO_PROXY";
        local_d8 = (int *)pcVar30;
        goto LAB_001ab7d2;
      }
      piVar23 = *(int **)(iVar20 + 0x9c4);
      local_d8 = piVar23;
      if (piVar23 != (int *)0x0) {
        local_d4 = (char *)piVar6[0x27];
        local_d8 = (int *)pcVar30;
        goto LAB_001aac6e;
      }
LAB_001aac78:
      if (local_f0 == (char *)0x0 && local_e8 == (int *)0x0) {
        pbVar27 = *(byte **)piVar6[0x9c];
        uVar21 = (uint)*pbVar27;
        if (uVar21 == 0) {
          ppiVar26 = &local_a8;
        }
        else {
          pp_Var8 = __ctype_tolower_loc();
          p_Var9 = *pp_Var8;
          ppiVar25 = &local_a8;
          do {
            ppiVar26 = (int **)((int)ppiVar25 + 1);
            *(char *)ppiVar25 = (char)p_Var9[uVar21];
            pbVar27 = pbVar27 + 1;
            uVar21 = (uint)*pbVar27;
            ppiVar25 = ppiVar26;
          } while (uVar21 != 0);
        }
        pcVar16 = (char *)&local_a8;
        *ppiVar26 = (int *)0x6f72705f;
        *(undefined2 *)(ppiVar26 + 1) = 0x7978;
        *(char *)((int)ppiVar26 + 6) = '\0';
        local_f0 = (char *)FUN_001acb88(pcVar16);
        if (local_f0 == (char *)0x0) {
          iVar17 = FUN_001af000("http_proxy",pcVar16);
          if (iVar17 == 0) {
            FUN_001af108(pcVar16,pcVar16,0x80);
            local_f0 = (char *)FUN_001acb88(pcVar16);
            if (local_f0 != (char *)0x0) goto LAB_001ab516;
          }
          pcVar16 = "all_proxy";
          local_f0 = (char *)FUN_001acb88("all_proxy");
          if (local_f0 == (char *)0x0) {
            pcVar16 = "ALL_PROXY";
            local_f0 = (char *)FUN_001acb88("ALL_PROXY");
            if (local_f0 == (char *)0x0) {
              (*DAT_003624e0)(local_d8);
              goto LAB_001ab574;
            }
          }
        }
LAB_001ab516:
        local_e8 = (int *)0x0;
        FUN_001a9198(*piVar6,"Uses proxy env variable %s == \'%s\'\n",pcVar16,local_f0);
        (*DAT_003624e0)(local_d8);
LAB_001aac98:
        if (((piVar6[0xea] != 0) || (*local_f0 == '\0')) ||
           ((*(uint *)(piVar6[0x9c] + 0x44) & 0x10) != 0)) {
          (*DAT_003624e0)(local_f0);
          goto LAB_001aaca8;
        }
        if (local_e8 != (int *)0x0) {
          if ((char)*local_e8 != '\0') {
            uVar21 = FUN_001a9b44(iVar20,piVar6,local_f0,piVar6[0x3c]);
            (*DAT_003624e0)(local_f0);
            if (uVar21 != 0) {
              local_f0 = (char *)0x0;
              goto LAB_001ab49c;
            }
            goto LAB_001ab7ae;
          }
          goto LAB_001aacbc;
        }
        uVar21 = FUN_001a9b44(iVar20,piVar6,local_f0,piVar6[0x3c]);
        (*DAT_003624e0)(local_f0);
        if (uVar21 != 0) {
          local_f0 = (char *)local_e8;
          goto LAB_001ab49c;
        }
      }
      else {
        (*DAT_003624e0)(local_d8);
        if (local_f0 != (char *)0x0) goto LAB_001aac98;
LAB_001aaca8:
        if (local_e8 == (int *)0x0) goto LAB_001ab574;
        if ((char)*local_e8 == '\0') {
          local_f0 = (char *)0x0;
LAB_001aacbc:
          (*DAT_003624e0)(local_e8);
          if (local_f0 == (char *)0x0) goto LAB_001ab574;
          iVar17 = piVar6[0x3c];
        }
        else {
          if (*(int *)(piVar6[0x9c] + 0x44) << 0x1b < 0) {
            local_f0 = (char *)0x0;
            goto LAB_001aacbc;
          }
LAB_001ab7ae:
          iVar17 = piVar6[0x34];
          local_f0 = (char *)local_e8;
        }
        uVar21 = FUN_001a9b44(iVar20,piVar6,local_f0,iVar17);
        (*DAT_003624e0)(local_f0);
        if (uVar21 != 0) {
          local_e8 = (int *)0x0;
          local_f0 = (char *)0x0;
          goto LAB_001ab49c;
        }
      }
      pcVar18 = DAT_003624e0;
      if (piVar6[0x37] == 0) {
        *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xbf;
        *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) & 0x7f;
        if (piVar6[0x2f] == 0) goto LAB_001ab9b4;
        if (piVar6[0x35] == 0) {
          iVar20 = piVar6[0x3d];
          piVar6[0x3d] = 0;
          piVar6[0x35] = iVar20;
          (*pcVar18)(piVar6[0x36]);
          pcVar18 = DAT_003624e0;
          iVar20 = piVar6[0x3e];
          piVar6[0x3e] = 0;
          piVar6[0x36] = iVar20;
        }
      }
      else {
        if ((*(uint *)(piVar6[0x9c] + 0x40) & 3) == 0) {
          if ((*(int *)(piVar6[0x9c] + 0x44) << 0x14 < 0) && (-1 < *(char *)((int)piVar6 + 0x255)))
          {
            piVar6[0x9c] = (int)&DAT_003181dc;
          }
          else {
            *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 0x80;
          }
        }
        *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) | 0x40;
        if (piVar6[0x2f] == 0) {
LAB_001ab9b4:
          *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0x7f;
          goto LAB_001aad40;
        }
      }
      *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) | 0x80;
    }
    else {
      local_d4 = (char *)piVar6[0x27];
      local_d8 = (int *)0x0;
LAB_001aac6e:
      if (*(char *)piVar23 == '\0') goto LAB_001aac78;
      iVar17 = FUN_001af000(&DAT_002cfdf0,piVar23);
      if (iVar17 == 0) {
        sVar7 = strlen((char *)piVar23);
        if (*local_d4 == '[') {
          pcVar16 = strchr(local_d4,0x5d);
          if (pcVar16 == (char *)0x0) goto LAB_001aac78;
          local_d4 = local_d4 + 1;
          local_dc = (int)pcVar16 - (int)local_d4;
        }
        else {
          local_dc = strlen(local_d4);
        }
        if (sVar7 != 0) {
          sVar29 = 0;
          do {
            if (sVar29 < sVar7) {
              pbVar27 = (byte *)((int)piVar23 + (sVar29 - 1));
              while( true ) {
                pbVar27 = pbVar27 + 1;
                pcVar16 = strchr(", ",(uint)*pbVar27);
                if (pcVar16 == (char *)0x0) break;
                sVar29 = sVar29 + 1;
                if (sVar7 == sVar29) goto LAB_001ab6ea;
              }
              if (sVar7 == sVar29) break;
              pbVar27 = (byte *)((int)piVar23 + sVar29);
              uVar21 = (uint)*(byte *)((int)piVar23 + sVar29);
              if (sVar7 <= sVar29) goto LAB_001ab700;
              uVar32 = uVar21;
              sVar35 = sVar29;
              while( true ) {
                pcVar16 = strchr(", ",uVar32);
                if (pcVar16 != (char *)0x0) break;
                sVar35 = sVar35 + 1;
                if (sVar7 == sVar35) {
                  sVar35 = sVar7;
                  break;
                }
                pbVar27 = pbVar27 + 1;
                uVar32 = (uint)*pbVar27;
              }
              if (uVar21 == 0x2e) {
                sVar29 = sVar29 + 1;
              }
              uVar21 = sVar35 - sVar29;
LAB_001ab6d6:
              if (uVar21 <= local_dc) {
                pbVar27 = (byte *)((int)piVar23 + sVar29);
                goto LAB_001ab714;
              }
            }
            else {
              if (sVar7 == sVar29) break;
              uVar21 = (uint)*(byte *)((int)piVar23 + sVar29);
              pbVar27 = (byte *)((int)piVar23 + sVar29);
LAB_001ab700:
              sVar35 = sVar29;
              if (uVar21 == 0x2e) {
                uVar21 = 0xffffffff;
                sVar29 = sVar29 + 1;
                goto LAB_001ab6d6;
              }
              uVar21 = 0;
LAB_001ab714:
              iVar17 = FUN_001af08c(pbVar27,local_d4 + ((sVar29 + local_dc) - sVar35),uVar21);
              if ((iVar17 != 0) &&
                 ((local_dc == uVar21 || ((local_d4 + ((sVar29 + local_dc) - sVar35))[-1] == '.'))))
              goto LAB_001ab744;
            }
            sVar29 = sVar35 + 1;
          } while (sVar29 < sVar7);
LAB_001ab6ea:
        }
        goto LAB_001aac78;
      }
LAB_001ab744:
      (*DAT_003624e0)(local_f0);
      (*DAT_003624e0)(local_e8);
      (*DAT_003624e0)(local_d8);
LAB_001ab574:
      pcVar18 = DAT_003624e0;
      *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0x3f;
    }
LAB_001aad40:
    bVar15 = *(byte *)(piVar6 + 0x95);
    bVar37 = (bVar15 & 0xc0) != 0;
    *(byte *)(piVar6 + 0x95) = bVar15 & 0xdf | bVar37 << 5;
    if (!bVar37) {
      *(byte *)(piVar6 + 0x95) = bVar15 & 0x1f;
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) & 0x7d;
    }
    (*pcVar18)(0);
    (*DAT_003624e0)(0);
    if ((*(int *)(piVar6[0x9d] + 0x44) << 0x1f < 0) &&
       ((int)((uint)*(byte *)(piVar6 + 0x95) << 0x19) < 0)) {
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 0x80;
    }
    if ((param_1[0x162] != 0) && ((int)((uint)*(byte *)(param_1 + 0x399) << 0x1b) < 0)) {
      piVar6[0x40] = param_1[0x162] & 0xffff;
      FUN_00195738(&local_a8,0x10,"%d");
      iVar20 = FUN_001b3868(param_1[0x38d],6,&local_a8,0);
      if (iVar20 != 0) goto LAB_001ab2ca;
    }
    if (param_1[0x23b] == 2) {
      uVar21 = *(byte *)((int)piVar6 + 0x255) & 1;
      uVar32 = uVar21;
      if ((*(byte *)((int)piVar6 + 0x255) & 1) != 0) {
        iVar20 = piVar6[0x5c];
        if (iVar20 != 0) {
          (*DAT_003624e0)();
          piVar6[0x5c] = 0;
        }
        iVar17 = piVar6[0x5d];
        if (iVar17 != 0) {
          (*DAT_003624e0)();
          piVar6[0x5d] = 0;
        }
        uVar21 = (uint)(iVar17 != 0);
        *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) & 0xfe;
        uVar32 = (uint)(iVar20 != 0);
      }
    }
    else {
      uVar21 = 0;
      uVar32 = uVar21;
    }
    if (param_1[0x26c] != 0) {
      (*DAT_003624e0)(piVar6[0x5c]);
      iVar20 = (*DAT_003624e8)(param_1[0x26c]);
      piVar6[0x5c] = iVar20;
      if (iVar20 == 0) goto LAB_001ab2ca;
      uVar32 = 1;
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 1;
    }
    if (param_1[0x26d] != 0) {
      (*DAT_003624e0)(piVar6[0x5d]);
      iVar20 = (*DAT_003624e8)(param_1[0x26d]);
      piVar6[0x5d] = iVar20;
      if (iVar20 == 0) goto LAB_001ab2ca;
      uVar21 = 1;
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 1;
    }
    if (param_1[0x26e] != 0) {
      (*DAT_003624e0)(piVar6[0x5e]);
      iVar20 = (*DAT_003624e8)(param_1[0x26e]);
      piVar6[0x5e] = iVar20;
      if (iVar20 == 0) goto LAB_001ab2ca;
    }
    *(byte *)((int)piVar6 + 0x256) = *(byte *)((int)piVar6 + 0x256) & 0xfb;
    if ((param_1[0x23b] == 0) ||
       (((((char *)piVar6[0x5c] != (char *)0x0 && (*(char *)piVar6[0x5c] != '\0')) &&
         ((char *)piVar6[0x5d] != (char *)0x0)) && (*(char *)piVar6[0x5d] != '\0')))) {
joined_r0x001abc04:
      if (uVar32 != 0) {
LAB_001ab868:
        iVar20 = FUN_001b3868(param_1[0x38d],2,piVar6[0x5c],0);
        if (iVar20 == 0) goto LAB_001ab836;
LAB_001aaefa:
        if (3 < iVar20 - 5U) goto LAB_001ab31c;
        uVar21 = *(uint *)(&DAT_002d0e10 + (iVar20 - 5U) * 4);
        goto LAB_001aaf0c;
      }
LAB_001ab836:
      if (uVar21 != 0) goto LAB_001ab83c;
    }
    else {
      local_b0 = local_b0 & 0xffffff00;
      local_a8 = (int *)((uint)local_a8 & 0xffffff00);
      iVar20 = FUN_001acea4(piVar6[0x27],piVar6 + 0x5c,piVar6 + 0x5d,&local_b0,&local_a8,
                            param_1[0x254]);
      if (0 < iVar20) {
        FUN_001a9198(param_1,"Couldn\'t find host %s in the .netrc file; using defaults\n",
                     piVar6[0x27]);
        goto joined_r0x001abc04;
      }
      if (iVar20 != 0) goto LAB_001ab2ca;
      *(byte *)((int)piVar6 + 0x256) = *(byte *)((int)piVar6 + 0x256) | 4;
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 1;
      uVar19 = (uint)local_a8 & 0xff;
      if ((local_b0 & 0xff) == 0) {
        if (uVar19 != 0) {
          uVar21 = uVar19;
        }
        goto joined_r0x001abc04;
      }
      if (uVar19 == 0) goto LAB_001ab868;
      iVar20 = FUN_001b3868(param_1[0x38d],2,piVar6[0x5c]);
      if (iVar20 != 0) goto LAB_001aaefa;
LAB_001ab83c:
      iVar20 = FUN_001b3868(param_1[0x38d],3,piVar6[0x5d],0);
      if (iVar20 != 0) {
        if (3 < iVar20 - 5U) goto LAB_001ab31c;
        uVar21 = *(uint *)(&DAT_002d0e10 + (iVar20 - 5U) * 4);
LAB_001aaf0c:
        if (uVar21 != 0) goto LAB_001ab46c;
      }
    }
    if (*(int *)(piVar6[0x9c] + 0x44) << 0x1a < 0) {
      if ((int)((uint)*(byte *)((int)piVar6 + 0x255) << 0x1f) < 0) {
        pcVar30 = "";
        pcVar16 = "";
      }
      else {
        pcVar30 = "ftp@example.com";
        pcVar16 = "anonymous";
      }
    }
    else {
      pcVar30 = "";
      pcVar16 = "";
    }
    if (piVar6[0x5c] == 0) {
      iVar20 = (*DAT_003624e8)(pcVar16);
      piVar6[0x5c] = iVar20;
      if (iVar20 == 0) goto LAB_001ab2ca;
    }
    if (piVar6[0x5d] == 0) {
      iVar20 = (*DAT_003624e8)(pcVar30);
      piVar6[0x5d] = iVar20;
      if (iVar20 == 0) goto LAB_001ab2ca;
    }
    puVar33 = (undefined4 *)param_1[0x1fc];
    if (puVar33 != (undefined4 *)0x0) {
      local_e0 = (int *)0x2d0370;
      do {
        pcVar16 = (char *)*puVar33;
        if (*pcVar16 == ':') {
LAB_001ab89c:
          pcVar30 = pcVar16 + 1;
          if (*pcVar30 == ':') {
            pcVar16 = pcVar16 + 2;
          }
          else {
            piVar23 = (int *)strchr(pcVar30,0x3a);
            pcVar18 = DAT_003624e0;
            if (piVar23 == (int *)0x0) {
              bVar37 = true;
              *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
              (*pcVar18)();
              goto LAB_001aaffc;
            }
            local_a8 = (int *)0x0;
            lVar10 = strtol(pcVar30,(char **)&local_a8,10);
            if ((piVar23 != local_a8) || (lVar10 != piVar6[0x40])) goto LAB_001aafe8;
            pcVar16 = (char *)((int)piVar23 + 1);
          }
          pcVar18 = DAT_003624e0;
          if (pcVar16 == (char *)0x0) {
            bVar37 = true;
            *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
            (*pcVar18)(0);
          }
          else if (*pcVar16 == '\0') {
            bVar37 = true;
            *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
            (*pcVar18)(0);
          }
          else {
            pcVar16 = (char *)(*DAT_003624e8)(pcVar16);
            if (pcVar16 == (char *)0x0) goto LAB_001ab2ca;
            if (*pcVar16 == '[') {
              uVar21 = 4;
              FUN_001a9238(param_1,"Use of IPv6 in *_CONNECT_TO without IPv6 support built-in!");
              (*DAT_003624e0)(pcVar16);
              goto LAB_001ab2cc;
            }
            pcVar30 = strchr(pcVar16,0x3a);
            if (pcVar30 == (char *)0x0) {
LAB_001ab916:
              uVar21 = 0xffffffff;
LAB_001ab91c:
              pcVar11 = (char *)(*DAT_003624e8)(pcVar16);
              if (pcVar11 == (char *)0x0) {
                (*DAT_003624e0)(pcVar16);
                uVar21 = 0x1b;
                goto LAB_001ab2cc;
              }
              (*DAT_003624e0)(pcVar16);
              pcVar18 = DAT_003624e0;
              if (*pcVar11 == '\0') {
                *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
                (*pcVar18)(pcVar11);
                pcVar11 = (char *)0x0;
              }
              else {
                piVar6[0x2b] = (int)pcVar11;
                piVar6[0x2d] = (int)pcVar11;
                *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) | 8;
                FUN_001a9198(param_1,"Connecting to hostname: %s\n",pcVar11);
              }
              if (uVar21 != 0xffffffff) {
                piVar6[0x41] = uVar21;
                *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) | 0x10;
                FUN_001a9198(param_1,"Connecting to port: %d\n",uVar21);
                break;
              }
            }
            else {
              local_a8 = (int *)0x0;
              *pcVar30 = '\0';
              if (pcVar30[1] == '\0') goto LAB_001ab916;
              uVar21 = strtol(pcVar30 + 1,(char **)&local_a8,10);
              if (((local_a8 == (int *)0x0) || ((char)*local_a8 == '\0')) && (uVar21 < 0x10000))
              goto LAB_001ab91c;
              pcVar11 = (char *)0x0;
              FUN_001a9198(param_1,"No valid port number in connect to host string (%s)\n",
                           pcVar30 + 1);
              (*DAT_003624e0)(pcVar16);
              pcVar18 = DAT_003624e0;
              *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
              (*pcVar18)(0);
            }
            bVar37 = pcVar11 == (char *)0x0;
          }
        }
        else {
          if ((int)((uint)*(byte *)((int)piVar6 + 0x255) << 0x1d) < 0) {
            piVar23 = (int *)"[";
            piVar24 = (int *)"]";
          }
          else {
            piVar23 = local_e0;
            piVar24 = local_e0;
          }
          pcVar30 = (char *)FUN_00196590("%s%s%s",piVar23,piVar6[0x27],piVar24);
          if (pcVar30 == (char *)0x0) goto LAB_001ab2ca;
          sVar7 = strlen(pcVar30);
          iVar20 = FUN_001af08c(pcVar16,pcVar30,sVar7);
          (*DAT_003624e0)(pcVar30);
          pcVar18 = DAT_003624e0;
          if (iVar20 == 0) {
            bVar37 = true;
            *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
            (*pcVar18)(0);
          }
          else {
            pcVar30 = pcVar16 + sVar7;
            pcVar16 = pcVar16 + sVar7;
            if (*pcVar30 == ':') goto LAB_001ab89c;
LAB_001aafe8:
            pcVar18 = DAT_003624e0;
            bVar37 = true;
            *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
            (*pcVar18)(0);
          }
        }
LAB_001aaffc:
        puVar33 = (undefined4 *)puVar33[1];
        if (puVar33 == (undefined4 *)0x0) {
          bVar37 = false;
        }
        *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xef;
      } while (bVar37);
    }
    piVar6[0x28] = piVar6[0x27];
    pbVar27 = (byte *)(piVar6[0x27] + -1);
    do {
      pbVar27 = pbVar27 + 1;
      if (*pbVar27 == 0) goto LAB_001aba94;
    } while (-1 < (int)((uint)*pbVar27 << 0x18));
    FUN_001a9198(*piVar6,"IDN support not present, can\'t parse Unicode domains\n");
LAB_001aba94:
    uVar21 = (uint)*(byte *)(piVar6 + 0x95);
    if ((int)(uVar21 << 0x1c) < 0) {
      piVar6[0x2e] = piVar6[0x2d];
      pbVar27 = (byte *)(piVar6[0x2d] + -1);
      do {
        pbVar27 = pbVar27 + 1;
        if (*pbVar27 == 0) goto LAB_001abab8;
      } while (-1 < (int)((uint)*pbVar27 << 0x18));
      FUN_001a9198(*piVar6,"IDN support not present, can\'t parse Unicode domains\n");
      uVar21 = (uint)*(byte *)(piVar6 + 0x95);
    }
LAB_001abab8:
    if ((int)(uVar21 << 0x19) < 0) {
      piVar6[0x3a] = piVar6[0x39];
      pbVar27 = (byte *)(piVar6[0x39] + -1);
      do {
        pbVar27 = pbVar27 + 1;
        if (*pbVar27 == 0) goto LAB_001ab032;
      } while (-1 < (int)((uint)*pbVar27 << 0x18));
      FUN_001a9198(*piVar6,"IDN support not present, can\'t parse Unicode domains\n");
      uVar21 = (uint)*(byte *)(piVar6 + 0x95);
    }
LAB_001ab032:
    if ((int)(uVar21 << 0x18) < 0) {
      piVar6[0x32] = piVar6[0x31];
      pbVar27 = (byte *)(piVar6[0x31] + -1);
      do {
        pbVar27 = pbVar27 + 1;
        if (*pbVar27 == 0) goto LAB_001ab038;
      } while (-1 < (int)((uint)*pbVar27 << 0x18));
      FUN_001a9198(*piVar6,"IDN support not present, can\'t parse Unicode domains\n");
      uVar21 = (uint)*(byte *)(piVar6 + 0x95);
    }
LAB_001ab038:
    if ((int)(uVar21 << 0x1c) < 0) {
      iVar20 = FUN_001af000(piVar6[0x2d],piVar6[0x27]);
      if (iVar20 == 0) {
        uVar21 = (uint)*(byte *)(piVar6 + 0x95);
      }
      else {
        uVar21 = (uint)(*(byte *)(piVar6 + 0x95) & 0xf7);
        *(byte *)(piVar6 + 0x95) = *(byte *)(piVar6 + 0x95) & 0xf7;
      }
    }
    if (((int)(uVar21 << 0x1b) < 0) && (piVar6[0x41] == piVar6[0x40])) {
      uVar21 = *(byte *)(piVar6 + 0x95) & 0xffffffef;
      *(char *)(piVar6 + 0x95) = (char)uVar21;
    }
    if (((uVar21 & 0x18) != 0) && ((int)(uVar21 << 0x19) < 0)) {
      *(byte *)((int)piVar6 + 0x255) = *(byte *)((int)piVar6 + 0x255) | 0x80;
    }
    iVar20 = piVar6[0x9c];
    if (*(code **)(iVar20 + 4) != (code *)0x0) {
      uVar21 = (**(code **)(iVar20 + 4))(piVar6);
      if (uVar21 != 0) goto LAB_001ab46c;
      iVar20 = piVar6[0x9c];
    }
    piVar23 = piVar6 + 0x7e;
    bVar15 = *(byte *)(param_1 + 0x29c);
    if (piVar6[0x3f] < 0) {
      iVar20 = *(int *)(iVar20 + 0x3c);
    }
    if (piVar6[0x3f] < 0) {
      piVar6[0x3f] = iVar20;
    }
    piVar6[0x6e] = (int)(FUN_001a93a0 + 1);
    *(byte *)((int)piVar6 + 599) = *(byte *)((int)piVar6 + 599) & 0xfd | (bVar15 >> 7) << 1;
    iVar17 = param_1[0x25c];
    iVar22 = param_1[0x25a];
    piVar6[0x6f] = (int)(FUN_001a93a0 + 1);
    iVar20 = param_1[0x25b];
    piVar6[0x70] = (int)(FUN_001a92c4 + 1);
    piVar6[0x71] = (int)(FUN_001a92c4 + 1);
    param_1[0x203] = iVar22;
    param_1[0x219] = iVar20;
    param_1[0x204] = iVar17;
    param_1[0x21a] = param_1[0x25d];
    param_1[0x206] = param_1[0x265];
    param_1[0x21c] = param_1[0x265];
    param_1[0x207] = param_1[0x264];
    param_1[0x21d] = param_1[0x264];
    param_1[0x208] = param_1[0x260];
    param_1[0x21e] = param_1[0x261];
    param_1[0x21f] = param_1[0x263];
    param_1[0x20a] = param_1[0x25e];
    param_1[0x220] = param_1[0x25f];
    param_1[0x20d] = param_1[0x267];
    param_1[0x224] = param_1[0x26a];
    param_1[0x20e] = param_1[0x269];
    param_1[0x212] = param_1[0x242];
    param_1[0x227] = param_1[0x241];
    param_1[0x21b] = param_1[0x241];
    param_1[0x223] = param_1[0x268];
    param_1[0x228] = param_1[0x243];
    param_1[0x213] = param_1[0x24d];
    param_1[0x229] = param_1[0x24e];
    param_1[0x209] = param_1[0x262];
    param_1[0x214] = param_1[0x251];
    param_1[0x211] = param_1[0x240];
    param_1[0x205] = param_1[0x240];
    param_1[0x22a] = param_1[0x252];
    param_1[0x215] = param_1[0x24f];
    param_1[0x22b] = param_1[0x250];
    iVar20 = FUN_001b4120(param_1 + 0x201,piVar23);
    if (iVar20 == 0) {
LAB_001ab2ca:
      uVar21 = 0x1b;
      goto LAB_001ab2cc;
    }
    piVar24 = piVar6 + 0x89;
    local_e8 = (int *)FUN_001b4120(param_1 + 0x217,piVar24);
    if (local_e8 == (int *)0x0) goto LAB_001ab2ca;
    FUN_001a1ea8(&local_b0);
    uVar38 = FUN_001a1ef0(local_b0,uStack_ac,*(undefined4 *)(param_1[0x2ee] + 0x20),
                          *(undefined4 *)(param_1[0x2ee] + 0x24));
    if ((int)(uint)((uint)uVar38 < 1000) <= (int)((ulonglong)uVar38 >> 0x20)) {
      local_a4 = 0;
      local_a8 = param_1;
      while (iVar20 = FUN_0019d7dc(param_1,param_1[0x2ee],&local_a8,&LAB_001a9a10_1), iVar20 != 0) {
        if (local_a4 != 0) {
          FUN_001a9dc8(param_1,local_a4,1);
        }
      }
      iVar20 = param_1[0x2ee];
      *(uint *)(iVar20 + 0x20) = local_b0;
      *(undefined4 *)(iVar20 + 0x24) = uStack_ac;
    }
    if ((((int)((uint)*(byte *)((int)param_1 + 0xa6f) << 0x1b) < 0) &&
        (-1 < (int)((uint)*(byte *)(param_1 + 0x399) << 0x1e))) ||
       ((int)((uint)*(byte *)(param_1 + 0x29c) << 0x1f) < 0)) {
LAB_001ab24a:
      iVar20 = *(int *)(piVar6[0x9c] + 0x44);
joined_r0x001ab252:
      if (iVar20 << 0x17 < 0) {
        local_e8 = (int *)0x0;
        goto LAB_001ab25a;
      }
    }
    else {
      if ((((*(uint *)(piVar6[0x9c] + 0x40) & 3) == 0) ||
          ((~*(ushort *)(piVar6 + 0x95) & 0x2001) == 0)) ||
         ((iVar20 = FUN_0019882c(param_1[0x1e]), iVar20 == 0 || (param_1[0x200] < 3)))) {
        bVar37 = false;
      }
      else {
        bVar37 = true;
      }
      piVar13 = (int *)FUN_0019d5c4(piVar6,param_1[0x2ee],&local_a8);
      if (piVar13 == (int *)0x0) {
        FUN_0019d548(param_1);
        goto LAB_001ab24a;
      }
      if (*piVar13 == 2) {
        pcVar16 = "can multiplex";
      }
      else {
        pcVar16 = "serially";
      }
      FUN_001a9198(param_1,"Found bundle for host %s: %p [%s]\n",local_a8,piVar13,pcVar16);
      piVar31 = (int *)0x0;
      if (!bVar37) {
LAB_001ac082:
        local_d8 = (int *)piVar13[2];
        if (local_d8 == (int *)0x0) {
          FUN_0019d548(param_1);
        }
        else {
          local_e0 = (int *)0x0;
          do {
            piVar34 = (int *)*local_d8;
            local_d8 = (int *)local_d8[2];
            if (-1 < (int)((uint)*(byte *)((int)piVar34 + 599) << 0x1a)) {
              piVar14 = local_d8;
              if ((piVar34[0xb1] == 0) || (piVar14 = piVar13, *piVar13 != 2)) {
                if (piVar31 != (int *)0x0) {
                  bVar37 = false;
                  goto LAB_001ac0d0;
                }
                if ((char)piVar34[0x17] == '\0') {
                  FUN_001a9198(param_1,"Connection #%ld is still name resolving, can\'t reuse\n",
                               piVar34[0x12],piVar14,pcVar16);
                  goto LAB_001ac14a;
                }
                if (piVar34[0x69] == -1) {
                  piVar14 = local_e0;
                  if ((*(byte *)(piVar34 + 0x95) & 1) == 0) {
                    piVar14 = local_e8;
                  }
                  local_e0 = piVar14;
                }
                else if ((*(byte *)(piVar34 + 0x95) & 1) == 0) {
                  bVar37 = false;
                  goto LAB_001ac0de;
                }
                FUN_001a9198(param_1,"Connection #%ld isn\'t open enough, can\'t reuse\n",
                             piVar34[0x12],piVar14,pcVar16);
              }
              else if (piVar31 != (int *)0x0) {
                bVar37 = true;
LAB_001ac0d0:
                if ((~*(ushort *)(piVar34 + 0x95) & 0x2001) != 0) {
LAB_001ac0de:
                  pcVar30 = (char *)piVar34[0xea];
                  if ((char *)piVar6[0xea] == (char *)0x0) {
                    if (pcVar30 == (char *)0x0) {
LAB_001ac100:
                      iVar20 = piVar6[0x9c];
                      if ((int)((*(uint *)(iVar20 + 0x44) ^ *(uint *)(piVar34[0x9c] + 0x44)) << 0x1f
                               ) < 0) {
                        iVar17 = FUN_000eb544(*(undefined4 *)(piVar34[0x9c] + 0x40));
                        if ((iVar17 != *(int *)(iVar20 + 0x40)) ||
                           (-1 < (int)((uint)*(byte *)(piVar34 + 0xeb) << 0x1e))) goto LAB_001ac14a;
                      }
                      uVar21 = (uint)*(byte *)(piVar6 + 0x95);
                      bVar15 = *(byte *)(piVar34 + 0x95);
                      uVar32 = (uint)(*(byte *)(piVar6 + 0x95) ^ bVar15);
                      if ((-1 < (int)(uVar32 << 0x19)) && (-1 < (int)(uVar32 << 0x18))) {
                        if ((int)(uVar21 << 0x18) < 0) {
                          if (((piVar6[0x34] != piVar34[0x34]) || (piVar6[0x33] != piVar34[0x33]))
                             || (iVar20 = FUN_001af070(piVar6[0x31],piVar34[0x31]), iVar20 == 0))
                          goto LAB_001ac14a;
                          uVar21 = (uint)*(byte *)(piVar6 + 0x95);
                          bVar15 = *(byte *)(piVar34 + 0x95);
                        }
                        if (((bVar15 ^ uVar21) & 0x18) == 0) {
                          if ((int)(uVar21 << 0x19) < 0) {
                            if (((piVar6[0x3c] == piVar34[0x3c]) && (piVar6[0x3b] == piVar34[0x3b]))
                               && ((iVar20 = FUN_001af070(piVar6[0x39],piVar34[0x39]), iVar20 != 0
                                   && (-1 < (int)((uint)(*(byte *)((int)piVar6 + 0x255) ^
                                                        *(byte *)((int)piVar34 + 0x255)) << 0x18))))
                               ) {
                              if (piVar6[0x3c] != 2) goto LAB_001ac3a6;
                              if (*(int *)(piVar6[0x9c] + 0x44) << 0x1f < 0) {
                                iVar20 = FUN_001b4094(piVar24,piVar34 + 0x89);
                                if (iVar20 != 0) {
                                  iVar20 = piVar34[0x78];
                                  goto joined_r0x001ac930;
                                }
                              }
                              else {
                                iVar20 = FUN_001b4094(piVar23,piVar34 + 0x7e);
                                if (iVar20 != 0) {
                                  iVar20 = piVar34[0x72];
joined_r0x001ac930:
                                  if (iVar20 == 2) goto LAB_001ac3a6;
                                }
                              }
                            }
                          }
                          else {
LAB_001ac3a6:
                            if (piVar31 == (int *)0x0) {
                              if (*piVar34 == 0) goto LAB_001ac3b6;
                            }
                            else if (((piVar34[0xb1] == 0) || (*piVar34 == 0)) ||
                                    (*(int *)(*piVar34 + 0x78) == *(int *)(*piVar6 + 0x78))) {
LAB_001ac3b6:
                              pcVar30 = (char *)piVar6[0xe4];
                              if ((pcVar30 == (char *)0x0) && ((short)piVar6[0xe5] == 0)) {
LAB_001ac3f2:
                                puVar33 = (undefined4 *)piVar6[0x9c];
                                iVar20 = puVar33[0x11];
                                if (iVar20 << 0x18 < 0) {
LAB_001ac420:
                                  if ((((int)((uint)*(byte *)(piVar6 + 0x95) << 0x19) < 0) &&
                                      (-1 < iVar20 << 0x1f)) &&
                                     (-1 < *(char *)((int)piVar6 + 0x255))) goto LAB_001ac4da;
                                  iVar20 = FUN_001af000(*puVar33,*(undefined4 *)piVar34[0x9c]);
                                  if (iVar20 == 0) {
                                    iVar20 = FUN_000eb544(*(undefined4 *)(piVar34[0x9c] + 0x40));
                                    if ((iVar20 != *(int *)(piVar6[0x9c] + 0x40)) ||
                                       (-1 < (int)((uint)*(byte *)(piVar34 + 0xeb) << 0x1e)))
                                    goto LAB_001ac14a;
                                  }
                                  uVar21 = (uint)*(byte *)(piVar6 + 0x95);
                                  if ((int)(uVar21 << 0x1c) < 0) {
                                    iVar20 = FUN_001af000(piVar6[0x2d],piVar34[0x2d]);
                                    if (iVar20 == 0) goto LAB_001ac14a;
                                    uVar21 = (uint)*(byte *)(piVar6 + 0x95);
                                  }
                                  if ((-1 < (int)(uVar21 << 0x1b)) ||
                                     (piVar6[0x41] == piVar34[0x41])) {
                                    iVar20 = FUN_001af000(piVar6[0x27],piVar34[0x27]);
                                    if ((iVar20 != 0) && (piVar6[0x40] == piVar34[0x40])) {
                                      if (-1 < *(int *)(piVar6[0x9c] + 0x44) << 0x1f) {
LAB_001ac4da:
                                        if (((((uint)piVar31 ^ 1) & 0xff) == 0) && (bVar37)) {
                                          FUN_001a9198(param_1,"Multiplexed connection found!\n");
                                        }
                                        *piVar34 = (int)param_1;
                                        FUN_0019d548(param_1);
                                        if (((((*(uint *)(piVar34[0x9c] + 0x40) & 3) != 0) &&
                                             ((~*(ushort *)(piVar34 + 0x95) & 0x2001) != 0)) &&
                                            (iVar20 = FUN_0019882c(param_1[0x1e]), iVar20 != 0)) &&
                                           ((2 < param_1[0x200] && (piVar34[0xb1] != 0)))) {
                                          FUN_001a9198(param_1,
                                                  "Found connection %ld, with %zu requests on it\n",
                                                  piVar34[0x12]);
                                          uVar21 = FUN_0019d58c(piVar34);
                                          if ((uVar21 < uVar4) &&
                                             (uVar21 = FUN_0019d558(param_1), uVar21 < uVar5)) {
                                            FUN_001a9198(param_1,
                                                  "We can reuse, but we want a new connection anyway\n"
                                                  );
                                            FUN_0019d9a0(piVar34);
                                            goto LAB_001ab24a;
                                          }
                                        }
                                        (*DAT_003624e0)(piVar6[0x37]);
                                        (*DAT_003624e0)(piVar6[0x2f]);
                                        FUN_001b4244(piVar23);
                                        FUN_001b4244(piVar24);
                                        bVar15 = *(byte *)((int)piVar6 + 0x255);
                                        iVar20 = *piVar6;
                                        *(byte *)((int)piVar34 + 0x255) =
                                             *(byte *)((int)piVar34 + 0x255) & 0xfe | bVar15 & 1;
                                        *piVar34 = iVar20;
                                        if ((int)((uint)bVar15 << 0x1f) < 0) {
                                          (*DAT_003624e0)(piVar34[0x5c]);
                                          pcVar18 = DAT_003624e0;
                                          piVar34[0x5c] = 0;
                                          (*pcVar18)(piVar34[0x5d]);
                                          piVar34[0x5d] = 0;
                                          iVar20 = piVar6[0x5d];
                                          piVar34[0x5c] = piVar6[0x5c];
                                          piVar34[0x5d] = iVar20;
                                          piVar6[0x5c] = 0;
                                          piVar6[0x5d] = 0;
                                        }
                                        bVar15 = *(byte *)((int)piVar34 + 0x255) & 0xfd |
                                                 *(byte *)((int)piVar6 + 0x255) & 2;
                                        *(byte *)((int)piVar34 + 0x255) = bVar15;
                                        if ((int)((uint)bVar15 << 0x1e) < 0) {
                                          (*DAT_003624e0)(piVar34[0x3d]);
                                          pcVar18 = DAT_003624e0;
                                          piVar34[0x3d] = 0;
                                          (*pcVar18)(piVar34[0x35]);
                                          pcVar18 = DAT_003624e0;
                                          piVar34[0x35] = 0;
                                          (*pcVar18)(piVar34[0x3e]);
                                          pcVar18 = DAT_003624e0;
                                          piVar34[0x3e] = 0;
                                          (*pcVar18)(piVar34[0x36]);
                                          piVar34[0x36] = 0;
                                          iVar17 = piVar6[0x35];
                                          iVar22 = piVar6[0x36];
                                          iVar20 = piVar6[0x3e];
                                          piVar34[0x3d] = piVar6[0x3d];
                                          piVar34[0x35] = iVar17;
                                          piVar34[0x36] = iVar22;
                                          piVar34[0x3e] = iVar20;
                                          piVar6[0x3d] = 0;
                                          piVar6[0x35] = 0;
                                          piVar6[0x3e] = 0;
                                          piVar6[0x36] = 0;
                                        }
                                        (*DAT_003624e0)(piVar34[0x25]);
                                        pcVar18 = DAT_003624e0;
                                        piVar34[0x25] = 0;
                                        (*pcVar18)(piVar34[0x2b]);
                                        piVar34[0x2b] = 0;
                                        iVar20 = piVar6[0x26];
                                        iVar17 = piVar6[0x27];
                                        iVar22 = piVar6[0x28];
                                        piVar34[0x25] = piVar6[0x25];
                                        piVar34[0x26] = iVar20;
                                        piVar34[0x27] = iVar17;
                                        piVar34[0x28] = iVar22;
                                        iVar22 = piVar6[0x41];
                                        iVar20 = piVar6[0x2c];
                                        iVar17 = piVar6[0x2d];
                                        iVar28 = piVar6[0x2e];
                                        iVar36 = piVar6[0x40];
                                        piVar34[0x2b] = piVar6[0x2b];
                                        piVar34[0x2c] = iVar20;
                                        piVar34[0x2d] = iVar17;
                                        piVar34[0x2e] = iVar28;
                                        pcVar18 = DAT_003624e0;
                                        piVar34[0x40] = iVar36;
                                        piVar34[0x41] = iVar22;
                                        (*pcVar18)(piVar34[0x29]);
                                        piVar34[0x29] = 0;
                                        piVar34[0x29] = piVar6[0x29];
                                        piVar6[0x29] = 0;
                                        FUN_00196f78(piVar34);
                                        pcVar18 = DAT_003624e0;
                                        iVar20 = piVar6[0x5c];
                                        *(byte *)(piVar34 + 0x95) = *(byte *)(piVar34 + 0x95) | 2;
                                        (*pcVar18)(iVar20);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x5c] = 0;
                                        (*pcVar18)(piVar6[0x5d]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x5d] = 0;
                                        (*pcVar18)(piVar6[0x5e]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x5e] = 0;
                                        (*pcVar18)(piVar6[0x3d]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x3d] = 0;
                                        (*pcVar18)(piVar6[0x35]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x35] = 0;
                                        (*pcVar18)(piVar6[0x3e]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x3e] = 0;
                                        (*pcVar18)(piVar6[0x36]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0x36] = 0;
                                        (*pcVar18)(piVar6[0xe4]);
                                        piVar6[0xe4] = 0;
                                        FUN_001af5a4(piVar12,0);
                                        (*DAT_003624e0)(piVar6[0xea]);
                                        pcVar18 = DAT_003624e0;
                                        piVar6[0xea] = 0;
                                        (*pcVar18)(piVar6);
                                        if ((int)((uint)*(byte *)(piVar34 + 0x95) << 0x1a) < 0) {
                                          pcVar16 = "proxy";
                                        }
                                        else {
                                          pcVar16 = "host";
                                        }
                                        if (piVar34[0x31] == 0) {
                                          if (piVar34[0x39] == 0) {
                                            iVar20 = piVar34[0x28];
                                          }
                                          else {
                                            iVar20 = piVar34[0x3a];
                                          }
                                        }
                                        else {
                                          iVar20 = piVar34[0x32];
                                        }
                                        FUN_001a9198(param_1,
                                                  "Re-using existing connection! (#%ld) with %s %s\n"
                                                  ,piVar34[0x12],pcVar16,iVar20);
                                        goto LAB_001abe66;
                                      }
                                      piVar14 = (int *)FUN_001b4094(piVar23,piVar34 + 0x7e);
                                      if (piVar14 != (int *)0x0) {
                                        if (piVar34[0x72] == 2) goto LAB_001ac4da;
                                        local_e0 = piVar14;
                                      }
                                    }
                                  }
                                }
                                else {
                                  iVar17 = strcmp((char *)piVar6[0x5c],(char *)piVar34[0x5c]);
                                  if (iVar17 == 0) {
                                    iVar17 = strcmp((char *)piVar6[0x5d],(char *)piVar34[0x5d]);
                                    if (iVar17 == 0) goto LAB_001ac420;
                                  }
                                }
                              }
                              else if (((short)piVar34[0xe5] == (short)piVar6[0xe5]) &&
                                      (piVar34[0xe6] == piVar6[0xe6])) {
                                if (pcVar30 == (char *)0x0) goto LAB_001ac3f2;
                                if ((char *)piVar34[0xe4] != (char *)0x0) {
                                  iVar20 = strcmp((char *)piVar34[0xe4],pcVar30);
                                  if (iVar20 == 0) goto LAB_001ac3f2;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else if (pcVar30 != (char *)0x0) {
                    iVar20 = strcmp((char *)piVar6[0xea],pcVar30);
                    if ((iVar20 == 0) &&
                       (-1 < (int)((uint)(*(byte *)(piVar6 + 0xeb) ^ *(byte *)(piVar34 + 0xeb)) <<
                                  0x1f))) goto LAB_001ac100;
                  }
                }
              }
            }
LAB_001ac14a:
          } while (local_d8 != (int *)0x0);
          FUN_0019d548(param_1);
          if ((local_e0 != (int *)0x0) && ((int)((uint)*(byte *)((int)param_1 + 0xa71) << 0x1c) < 0)
             ) {
            FUN_001a9198(param_1,"Found pending candidate for reuse and CURLOPT_PIPEWAIT is set\n");
            goto LAB_001ac388;
          }
        }
        iVar20 = *(int *)(piVar6[0x9c] + 0x44);
        goto joined_r0x001ab252;
      }
      iVar20 = *piVar13;
      if (iVar20 != 0) {
        piVar31 = local_e8;
LAB_001ac06c:
        if (iVar20 == 2) {
          iVar20 = FUN_0019882c(param_1[0x1e]);
          if (iVar20 == 0) {
            FUN_001a9198(param_1,"Could multiplex, but not asked to!\n");
            iVar20 = *piVar13;
            piVar31 = (int *)0x0;
          }
          else {
            iVar20 = *piVar13;
          }
        }
        if (iVar20 == -1) {
          piVar31 = (int *)0x0;
          FUN_001a9198(param_1,"Can not multiplex, even if we wanted to!\n");
        }
        goto LAB_001ac082;
      }
      uVar21 = (uint)*(byte *)((int)param_1 + 0xa71);
      if (-1 < (int)(uVar21 << 0x1c)) {
        FUN_001a9198(param_1,"Server doesn\'t support multiplex (yet)\n",uVar21,0,pcVar16);
        iVar20 = *piVar13;
        piVar31 = (int *)0x0;
        goto LAB_001ac06c;
      }
      FUN_001a9198(param_1,"Server doesn\'t support multiplex yet, wait\n",uVar21,0,pcVar16);
      FUN_0019d548(param_1);
LAB_001ac388:
      if (-1 < *(int *)(piVar6[0x9c] + 0x44) << 0x17) goto LAB_001ab286;
LAB_001ab25a:
      bVar15 = *(byte *)((int)param_1 + 0xa71);
      if ((int)((uint)bVar15 << 0x1e) < 0) {
        *(byte *)((int)piVar6 + 599) = *(byte *)((int)piVar6 + 599) | 8;
      }
      if ((int)((uint)bVar15 << 0x1f) < 0) {
        *(byte *)((int)piVar6 + 599) = *(byte *)((int)piVar6 + 599) | 4;
      }
      if (local_e8 != (int *)0x0) goto LAB_001ab286;
    }
    iVar20 = FUN_0019d5c4(piVar6,param_1[0x2ee],&local_a8);
    if (((uVar4 == 0) || (iVar20 == 0)) || (*(uint *)(iVar20 + 4) < uVar4)) {
      FUN_0019d548(param_1);
    }
    else {
      iVar20 = FUN_0019d868(param_1,iVar20);
      FUN_0019d548(param_1);
      if (iVar20 == 0) {
        FUN_001a9198(param_1,"No more connections allowed to host %s: %zu\n",local_a8,uVar4);
        goto LAB_001ab286;
      }
      if (*(int *)(iVar20 + 0x2c4) == 0) {
        FUN_001a9dc8(param_1,iVar20);
      }
    }
    if ((uVar5 != 0) && (uVar4 = FUN_0019d558(param_1), uVar5 <= uVar4)) {
      iVar20 = FUN_0019d8dc(param_1);
      if (iVar20 == 0) {
        FUN_001a9198(param_1,"No connections available in cache\n");
LAB_001ab286:
        FUN_001a9198(param_1,"No connections available.\n");
        FUN_001a97ec(piVar6);
        return 0x59;
      }
      if (*(int *)(iVar20 + 0x2c4) == 0) {
        FUN_001a9dc8(param_1,iVar20);
      }
    }
    uVar21 = FUN_0019d644(param_1[0x2ee],piVar6);
    piVar34 = piVar6;
    if (uVar21 != 0) goto LAB_001ab46c;
LAB_001abe66:
    FUN_001aa7e0(param_1,piVar34);
    param_1[0x380] = param_1[0x194];
    param_1[0x381] = param_1[0x195];
    piVar6 = piVar34;
    if (param_1[0x194] == 0 && param_1[0x195] == 0) {
      if (param_1[599] != 0) {
        if ((int)((uint)*(byte *)((int)param_1 + 0xe65) << 0x1d) < 0) goto LAB_001abe98;
LAB_001abeac:
        iVar20 = (*DAT_003624e8)(param_1[599]);
        param_1[0x37e] = iVar20;
        goto LAB_001abec0;
      }
      *(byte *)((int)param_1 + 0xe65) = *(byte *)((int)param_1 + 0xe65) & 0xfd;
    }
    else {
      if ((int)((uint)*(byte *)((int)param_1 + 0xe65) << 0x1d) < 0) {
LAB_001abe98:
        (*DAT_003624e0)(param_1[0x37e]);
        if (param_1[0x380] == 0 && param_1[0x381] == 0) goto LAB_001abeac;
      }
      iVar20 = FUN_00196590(&DAT_002d1400);
      param_1[0x37e] = iVar20;
LAB_001abec0:
      *(byte *)((int)param_1 + 0xe65) =
           *(byte *)((int)param_1 + 0xe65) & 0xfb | (param_1[0x37e] != 0) << 2;
      if (param_1[0x37e] == 0) goto LAB_001ab2ca;
      *(byte *)((int)param_1 + 0xe65) = *(byte *)((int)param_1 + 0xe65) | 2;
    }
    iVar20 = param_1[0x17e];
    piVar34[0xb2] = param_1[0x16a];
    piVar34[0xb3] = iVar20;
    uVar38 = FUN_00196ee0(param_1,0,1);
    uVar4 = (uint)*(byte *)(piVar34 + 0x95);
    uVar21 = uVar4 & 2;
    if ((*(byte *)(piVar34 + 0x95) & 2) == 0) {
      iVar20 = piVar34[0xea];
      if (iVar20 == 0) {
        if ((int)(uVar4 << 0x1a) < 0) {
          if ((int)(uVar4 << 0x18) < 0) {
            piVar12 = piVar34 + 0x2f;
          }
          else {
            piVar12 = piVar34 + 0x37;
          }
          iVar20 = (*DAT_003624e8)(piVar12[2]);
          piVar34[0x29] = iVar20;
          if (iVar20 == 0) goto LAB_001ac28c;
          iVar20 = FUN_001a2bc0(piVar34,iVar20,piVar34[0x3f],&local_a8,uVar38);
          if (iVar20 == 1) goto LAB_001ac280;
          if (iVar20 == -2) goto LAB_001ac27c;
          if (local_a8 != (int *)0x0) goto LAB_001ac256;
          uVar21 = 5;
          FUN_001a9238(param_1,"Couldn\'t resolve proxy \'%s\'",piVar12[3]);
        }
        else {
          if ((int)(uVar4 << 0x1c) < 0) {
            piVar12 = piVar34 + 0x2b;
          }
          else {
            piVar12 = piVar34 + 0x25;
          }
          if ((int)(uVar4 << 0x1b) < 0) {
            iVar20 = piVar34[0x41];
          }
          else {
            iVar20 = piVar34[0x40];
          }
          iVar17 = piVar12[2];
          piVar34[0x3f] = iVar20;
          iVar20 = (*DAT_003624e8)(iVar17);
          piVar34[0x29] = iVar20;
          if (iVar20 == 0) {
LAB_001ac28c:
            uVar21 = 0x1b;
            goto LAB_001abf62;
          }
          iVar20 = FUN_001a2bc0(piVar34,iVar20,piVar34[0x3f],&local_a8,uVar38);
          if (iVar20 == 1) {
LAB_001ac280:
            uVar21 = 0;
            *param_2 = '\x01';
          }
          else if (iVar20 == -2) {
LAB_001ac27c:
            uVar21 = 0x1c;
          }
          else if (local_a8 == (int *)0x0) {
            uVar21 = 6;
            FUN_001a9238(param_1,"Couldn\'t resolve host \'%s\'",piVar12[3]);
          }
          else {
LAB_001ac256:
            uVar21 = 0;
          }
        }
      }
      else {
        piVar12 = (int *)(*DAT_003624ec)(1,0xc);
        local_a8 = piVar12;
        if (piVar12 == (int *)0x0) {
          uVar21 = 0x1b;
        }
        else {
          local_b0 = CONCAT31(local_b0._1_3_,(char)uVar21);
          iVar17 = FUN_001b12d4(iVar20,&local_b0,*(byte *)(piVar34 + 0xeb) & 1);
          *piVar12 = iVar17;
          if (*local_a8 == 0) {
            if ((local_b0 & 0xff) == 0) {
              uVar21 = 0x1b;
            }
            else {
              uVar21 = 6;
              FUN_001a9238(param_1,"Unix socket path too long: \'%s\'",iVar20);
            }
            (*DAT_003624e0)(local_a8);
            local_a8 = (int *)0x0;
          }
          else {
            local_a8[2] = local_a8[2] + 1;
          }
        }
      }
      piVar34[0x13] = (int)local_a8;
    }
    else {
      uVar21 = 0;
      *param_2 = '\0';
    }
LAB_001abf62:
    FUN_000eb62c(piVar34 + 0x25);
    if ((int)((uint)*(byte *)(piVar34 + 0x95) << 0x19) < 0) {
      FUN_000eb62c(piVar34 + 0x37);
    }
    if ((char)piVar34[0x95] < '\0') {
      FUN_000eb62c(piVar34 + 0x2f);
    }
    if ((int)((uint)*(byte *)(piVar34 + 0x95) << 0x1c) < 0) {
      FUN_000eb62c(piVar34 + 0x2b);
    }
    if (uVar21 != 0) goto LAB_001ab2cc;
    if (piVar34[0xb1] != 0) {
      *param_3 = 1;
      goto LAB_001ab4b2;
    }
    if (*param_2 != '\0') goto LAB_001ab4b2;
    uVar21 = FUN_001aa6c8(piVar34,param_3);
  }
  if (uVar21 == 0x59) {
    return 0x59;
  }
  if (uVar21 == 0) {
LAB_001ab4b2:
    if (param_1[2] == 0) {
      FUN_00198834(param_1,piVar6);
      return 0;
    }
    return 0;
  }
LAB_001ab2cc:
  FUN_001a9dc8(param_1,piVar6,1);
  return uVar21;
}
