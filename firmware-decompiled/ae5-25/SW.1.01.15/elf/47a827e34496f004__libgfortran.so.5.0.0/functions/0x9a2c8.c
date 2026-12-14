// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00023b80、FUN_0009a15c、strtol、_gfortran_generate_error、memset，使用字符串 "Unspecified precision"，并访问全局量 LAB_0009a4b2，按多分支选择处理路径。
// 名称：FUN_0009a2c8
// 地址：0x9a2c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009a2c8(int param_1,int *param_2,char *param_3,size_t param_4,int param_5,int param_6,
                 int param_7,char param_8,size_t param_9,undefined1 *param_10,undefined4 *param_11)

{
  byte *pbVar1;
  byte *pbVar2;
  char **ppcVar3;
  byte bVar4;
  char **__endptr;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  uint extraout_r2;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  byte *__n;
  byte *pbVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *__src;
  byte *pbVar17;
  uint __n_00;
  byte *__n_01;
  uint uVar18;
  size_t __n_02;
  int iVar19;
  bool bVar20;
  undefined1 *local_68;
  int local_60;
  char **local_5c;
  byte *local_54;
  byte *local_40;
  uint local_34;

  pbVar2 = (byte *)param_2[5];
  iVar10 = *param_2;
  __n_01 = (byte *)param_2[4];
  pbVar17 = *(byte **)(param_1 + 0xb0);
  *param_11 = 0;
  local_68 = param_10;
  if ((int)pbVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(param_1,"Unspecified precision");
  }
  local_60 = FUN_0009a15c(param_1 + 0xac,param_7);
  local_54 = pbVar2;
  if (iVar10 != 0x1c) {
    __n = (byte *)(param_6 + 1);
    local_5c = (char **)strtol(param_3 + param_6 + 4,__endptr,10);
    if (param_8 == '\0') {
      ppcVar3 = (char **)((int)local_5c + 1);
      __src = (byte *)(param_3 + 2);
      *__src = param_3[1];
      switch(iVar10) {
      case 0x1c:
        goto switchD_0009a34c_caseD_1c;
      case 0x1d:
      case 0x23:
        goto switchD_0009a34c_caseD_1d;
      case 0x1e:
        if (-1 < (int)local_5c) goto LAB_0009a4b2;
        uVar6 = -(int)local_5c;
        iVar19 = uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar6 / 3);
        if (iVar19 == 0) {
          pbVar15 = (byte *)0x1;
        }
        else {
          pbVar15 = (byte *)(4 - iVar19);
          local_5c = (char **)((int)local_5c - (3 - iVar19));
        }
        goto LAB_0009a4d2;
      case 0x1f:
switchD_0009a34c_caseD_1f:
        local_5c = ppcVar3;
        __src = (byte *)(param_3 + 2);
        pbVar15 = (byte *)0x1;
        local_5c = (char **)((int)local_5c + -1);
        local_40 = (byte *)0x0;
        cVar9 = 'E';
        break;
      default:
        goto switchD_0009a34c_caseD_20;
      }
      goto LAB_0009a4e6;
    }
    __src = (byte *)(param_3 + 2);
    *__src = param_3[1];
    switch(iVar10) {
    case 0x1c:
      local_5c = (char **)0x0;
      ppcVar3 = local_5c;
      goto switchD_0009a34c_caseD_1c;
    case 0x1d:
    case 0x23:
      local_5c = (char **)0x0;
      ppcVar3 = local_5c;
switchD_0009a34c_caseD_1d:
      local_5c = ppcVar3;
      if (pbVar2 == (byte *)0x0 && pbVar17 == (byte *)0x0) {
        pcVar16 = "Precision not greater than zero in format specifier \'E\' or \'D\'";
LAB_0009a6be:
        _gfortran_generate_error(param_1,0x138e,pcVar16);
        return;
      }
      if (((int)pbVar17 <= -(int)pbVar2) || ((int)(pbVar2 + 1) < (int)pbVar17)) {
        pcVar16 = "Scale factor out of range in format specifier \'E\' or \'D\'";
        goto LAB_0009a6be;
      }
      if (param_8 == '\0') {
        local_5c = (char **)((int)local_5c - (int)pbVar17);
      }
      if ((int)pbVar17 < 0) {
        local_40 = (byte *)-(int)pbVar17;
        pbVar15 = (byte *)0x0;
        local_54 = pbVar2 + (int)pbVar17;
      }
      else {
        pbVar15 = pbVar17;
        if (pbVar17 == (byte *)0x0) {
          local_40 = (byte *)0x0;
        }
        else {
          local_54 = pbVar2 + (1 - (int)pbVar17);
          local_40 = (byte *)0x0;
        }
      }
      if (iVar10 == 0x1d) {
        cVar9 = 'E';
      }
      else {
        cVar9 = 'D';
      }
      break;
    case 0x1e:
      local_5c = (char **)0x0;
LAB_0009a4b2:
      iVar19 = (int)local_5c % 3;
      local_5c = (char **)((int)local_5c - iVar19);
      pbVar15 = (byte *)(iVar19 + 1);
LAB_0009a4d2:
      local_40 = (byte *)0x0;
      cVar9 = 'E';
      break;
    case 0x1f:
      local_5c = (char **)0x0;
      ppcVar3 = local_5c;
      if (param_8 == '\0') goto switchD_0009a34c_caseD_1f;
      uVar6 = 0;
      pbVar17 = (byte *)0x1;
      pbVar15 = (byte *)0x1;
      local_40 = (byte *)0x0;
      cVar9 = 'E';
      goto LAB_0009a8d0;
    default:
switchD_0009a34c_caseD_20:
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(param_1,"Unexpected format token");
    }
    __src = (byte *)(param_3 + 2);
    if (param_8 == '\0') goto LAB_0009a4e6;
    pbVar17 = pbVar15 + (int)local_40;
    uVar6 = (uint)(pbVar15 == (byte *)0x0);
    goto LAB_0009a8d0;
  }
  __n = (byte *)(param_5 + -2);
  __src = (byte *)(param_3 + 1);
  ppcVar3 = __endptr;
switchD_0009a34c_caseD_1c:
  local_5c = ppcVar3;
  pbVar14 = __n + -param_6;
  if ((int)param_4 < (int)pbVar14 && 0 < (int)__n_01) {
    *param_11 = __n_01;
    memset(param_10,0x2a,(size_t)__n_01);
    param_10[(int)__n_01] = 0;
    return;
  }
  __src[(int)pbVar14] = 0x2e;
  pbVar15 = pbVar14;
  if (pbVar17 == (byte *)0x0) {
LAB_0009a438:
    bVar20 = 0 < (int)pbVar15 && *__src == 0x30;
    pbVar14 = __n;
    pbVar5 = __src;
    while (bVar20) {
      pbVar5 = pbVar5 + 1;
      pbVar14 = __src + ((int)__n - (int)pbVar5);
      pbVar15 = pbVar15 + -1;
      bVar20 = 0 < (int)pbVar15 && *pbVar5 == 0x30;
    }
    local_40 = (byte *)0x0;
    __n = pbVar14;
    __src = pbVar5;
  }
  else {
    if (0 < (int)pbVar17) {
      pbVar15 = pbVar14 + (int)pbVar17;
      memmove(__src + (int)pbVar14,__src + (int)(pbVar14 + 1),(size_t)pbVar17);
      __src[(int)pbVar15] = 0x2e;
      goto LAB_0009a438;
    }
    pbVar15 = pbVar14 + (int)pbVar17;
    if (-1 < (int)pbVar15) {
      pbVar14 = pbVar17 + (int)pbVar14;
      memmove(__src + (int)(pbVar14 + 1),__src + (int)pbVar14,-(int)pbVar17);
      __src[(int)pbVar14] = 0x2e;
      goto LAB_0009a438;
    }
    memmove(__src + 1,__src,(size_t)pbVar14);
    local_54 = pbVar15 + (int)pbVar2;
    if ((int)pbVar2 < 1 || local_54 != (byte *)0x0) {
      if ((int)local_54 < 0) {
        if (0 < (int)__n) {
          pbVar15 = __src + -1;
          do {
            pbVar15 = pbVar15 + 1;
            *pbVar15 = 0x30;
          } while (__src + (int)(__n + -1) != pbVar15);
        }
        __src[(int)(__n + -1)] = 0x31;
        local_40 = (byte *)0x0;
        local_54 = pbVar2;
      }
      else {
        local_40 = (byte *)-(int)pbVar15;
      }
    }
    else {
      local_40 = pbVar2 + -1;
      memmove(__src + 1,__src,(size_t)(__n + -1));
      local_54 = (byte *)0x1;
      __src[1] = 0x30;
    }
    pbVar15 = (byte *)0x0;
  }
  if (1 < *(int *)(*(int *)(param_1 + 0x9c) + 0x84) - 0xbU) {
    memmove(__src + (int)pbVar15,__src + (int)(pbVar15 + 1),(int)__n - (int)pbVar15);
  }
  if (param_8 != '\0') {
    local_34 = (uint)*(char *)(param_1 + 0xc9);
    __n_02 = 0;
    cVar9 = '\0';
    uVar6 = (uint)(pbVar15 == (byte *)0x0);
    pbVar17 = pbVar15 + (int)local_40;
    uVar18 = 0;
    goto LAB_0009a528;
  }
  cVar9 = '\0';
LAB_0009a4e6:
  switch(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x84)) {
  case 1:
    if (param_7 != 0) goto switchD_0009a4f4_caseD_5;
    break;
  case 2:
    pbVar17 = pbVar15 + (int)local_54;
    if (__src[(int)pbVar17] == 0x35) {
      if ((int)(pbVar17 + 1) < (int)__n) {
        pbVar14 = __src + (int)pbVar17;
        do {
          pbVar14 = pbVar14 + 1;
          if (*pbVar14 != 0x30) goto switchD_0009ab74_caseD_31;
        } while (__src + (int)(__n + -1) != pbVar14);
      }
      switch((__src + (int)pbVar17)[-1]) {
      case 0x31:
      case 0x33:
      case 0x35:
      case 0x37:
      case 0x39:
        break;
      default:
        goto switchD_0009a4f4_caseD_3;
      }
    }
    goto switchD_0009ab74_caseD_31;
  case 3:
  case 0xb:
  case 0xc:
    break;
  case 4:
    if (param_7 == 0) goto switchD_0009a4f4_caseD_5;
    break;
  default:
switchD_0009a4f4_caseD_5:
    bVar20 = iVar10 == 0x1c;
    pbVar14 = (byte *)(iVar10 + -0x1c);
    if (!bVar20) {
      pbVar14 = __n_01;
    }
    if (((!bVar20 && __n_01 != (byte *)0x0) && (int)pbVar14 < 0 == (bVar20 && SBORROW4(iVar10,0x1c))
        ) && (pbVar2 == (byte *)0x0 && pbVar17 == (byte *)0x0)) {
      pbVar15 = (byte *)0x1;
    }
    pbVar14 = pbVar15 + (int)local_54;
    if ((int)pbVar14 < (int)__n) {
      pbVar17 = __src + (int)(pbVar14 + -1);
      do {
        pbVar17 = pbVar17 + 1;
        if (*pbVar17 != 0x30) {
          bVar4 = 0x30;
          if (pbVar14 != (byte *)0x0) goto LAB_0009a5ec;
          goto LAB_0009a67a;
        }
      } while (__src + (int)(__n + -1) != pbVar17);
    }
    break;
  case 10:
switchD_0009ab74_caseD_31:
    pbVar14 = pbVar15 + (int)local_54;
    if (pbVar14 == (byte *)0x0) {
      bVar4 = 0x35;
LAB_0009a67a:
      if (*__src < bVar4) {
        pbVar14 = (byte *)0x0;
        pbVar17 = pbVar15 + (int)local_40;
        uVar6 = (uint)(pbVar15 == (byte *)0x0);
      }
      else {
        __src[-1] = 0x31;
        pbVar15 = (byte *)0x1;
        __src = __src + -1;
        pbVar14 = (byte *)0x1;
        pbVar17 = local_40 + 1;
        uVar6 = 0;
      }
    }
    else {
      if ((int)__n <= (int)pbVar14) break;
      bVar4 = 0x35;
LAB_0009a5ec:
      if (__src[(int)pbVar14] < bVar4) {
LAB_0009aac2:
        uVar6 = (uint)(pbVar15 == (byte *)0x0);
        pbVar17 = pbVar15 + (int)local_40;
      }
      else {
        if (-1 < (int)(pbVar14 + -1)) {
          pbVar17 = __src + (int)(pbVar14 + -1);
          do {
            if (*pbVar17 != 0x39) {
              uVar6 = (uint)(pbVar15 == (byte *)0x0);
              *pbVar17 = *pbVar17 + 1;
              pbVar17 = pbVar15 + (int)local_40;
              goto LAB_0009a516;
            }
            bVar20 = __src != pbVar17;
            *pbVar17 = 0x30;
            pbVar17 = pbVar17 + -1;
          } while (bVar20);
        }
        __src[-1] = 0x31;
        __src = __src + -1;
        if (iVar10 == 0x1c) {
          if (local_40 == (byte *)0x0) {
            pbVar15 = pbVar15 + 1;
            uVar6 = (uint)(pbVar15 == (byte *)0x0);
            pbVar17 = pbVar15;
          }
          else {
            local_40 = local_40 + -1;
            local_54 = local_54 + 1;
            uVar6 = (uint)(pbVar15 == (byte *)0x0);
            pbVar17 = local_40 + (int)pbVar15;
          }
        }
        else if (iVar10 == 0x1e) {
          pbVar15 = pbVar15 + 1;
          if (pbVar15 != (byte *)0x4) goto LAB_0009aac2;
          uVar6 = 0;
          pbVar15 = (byte *)0x1;
          local_5c = (char **)((int)local_5c + 3);
          pbVar17 = local_40 + 1;
        }
        else {
          local_5c = (char **)((int)local_5c + 1);
          uVar6 = (uint)(pbVar15 == (byte *)0x0);
          pbVar17 = pbVar15 + (int)local_40;
        }
      }
    }
    goto LAB_0009a516;
  }
switchD_0009a4f4_caseD_3:
  uVar6 = (uint)(pbVar15 == (byte *)0x0);
  pbVar14 = __n;
  pbVar17 = pbVar15 + (int)local_40;
LAB_0009a516:
  __n = pbVar14;
  if (cVar9 == '\0') {
    local_34 = (uint)*(char *)(param_1 + 0xc9);
    uVar18 = 0;
    __n_02 = 0;
  }
  else {
LAB_0009a8d0:
    local_34 = (uint)*(char *)(param_1 + 0xc9);
    uVar18 = ~local_34 >> 0x1f;
    if (local_5c != (char **)0x0) {
      uVar18 = 1;
    }
    if (uVar18 == 0) {
      __n_02 = 0;
      local_5c = (char **)0x0;
    }
    else {
      ppcVar3 = local_5c;
      if ((int)local_5c < 0) {
        ppcVar3 = (char **)-(int)local_5c;
      }
      if ((int)ppcVar3 < 10) {
        iVar19 = 1;
      }
      else {
        iVar19 = 1;
        do {
          iVar19 = iVar19 + 1;
          bVar20 = 99 < (int)ppcVar3;
          ppcVar3 = (char **)((uint)ppcVar3 / 10);
        } while (bVar20);
      }
      iVar13 = param_2[6];
      if (iVar13 < 0) {
        if (0x7ce < (int)local_5c + 999U) goto LAB_0009a930;
        uVar18 = 0;
        __n_02 = 4;
        if (0xc6 < (int)local_5c + 99U) {
          cVar9 = ' ';
        }
      }
      else if (iVar13 < iVar19) {
LAB_0009a930:
        __n_02 = 0xffffffff;
      }
      else {
        __n_02 = iVar13 + 2;
        uVar18 = 0;
      }
    }
  }
LAB_0009a528:
  if ((int)__n < 1) {
    pbVar5 = (byte *)0x0;
    pbVar14 = __n;
  }
  else {
    iVar19 = 0;
    pbVar1 = __src + -1;
    pbVar5 = (byte *)0x0;
    do {
      while( true ) {
        pbVar1 = pbVar1 + 1;
        if (*pbVar1 != 0x2e) break;
        pbVar5 = pbVar5 + 1;
        iVar19 = 1;
        pbVar14 = __n + 1;
        if ((int)(__n + 1) <= (int)pbVar5) goto LAB_0009a55e;
      }
      if (*pbVar1 != 0x30) goto LAB_0009a6cc;
      pbVar5 = pbVar5 + 1;
      pbVar14 = __n + iVar19;
    } while ((int)pbVar5 < (int)(__n + iVar19));
  }
LAB_0009a55e:
  if (pbVar5 == pbVar14) {
    if (DAT_000c49c0 == 1) {
      local_60 = FUN_0009a15c(param_1 + 0xac,param_7);
      uVar6 = extraout_r2;
      if ((int)__n_01 < 1) goto LAB_0009a978;
    }
    else {
      iVar19 = *(int *)(param_1 + 0xac);
      if (iVar19 == 2) {
        if (0 < (int)__n_01) {
LAB_0009aa5e:
          local_60 = 2;
          __n_00 = (int)__n_01 - (int)(pbVar17 + (int)local_54 + __n_02 + 1);
          goto LAB_0009a6e6;
        }
        iVar19 = 2;
        local_60 = 2;
      }
      else if (((iVar19 == 3) || (iVar19 == 0)) && (DAT_000c49e0 != 0)) {
        if (0 < (int)__n_01) goto LAB_0009aa5e;
        local_60 = 2;
        iVar19 = 2;
      }
      else {
        if (0 < (int)__n_01) {
          local_60 = 0;
          __n_00 = (int)__n_01 - (int)(pbVar17 + (int)local_54 + __n_02 + 1);
          goto LAB_0009a6ea;
        }
        local_60 = 0;
        iVar19 = 1;
      }
LAB_0009a986:
      __n_01 = pbVar2 + iVar19;
      if (pbVar2 == (byte *)0x0) {
        __n_01 = __n_01 + 1;
      }
    }
LAB_0009a6d8:
    __n_00 = (int)__n_01 - (int)(pbVar17 + (int)local_54 + __n_02 + 1);
    if (local_60 == 0) goto LAB_0009a6ea;
  }
  else {
LAB_0009a6cc:
    if (0 < (int)__n_01) goto LAB_0009a6d8;
    if (param_8 != '\0') {
LAB_0009a978:
      if (local_60 == 0) {
        iVar19 = 1;
      }
      else {
        iVar19 = 2;
      }
      goto LAB_0009a986;
    }
    pbVar17 = local_54 + (int)pbVar17;
    if (local_60 == 0) {
      __n_01 = pbVar17 + 1;
      __n_00 = -__n_02;
      if (pbVar17 == (byte *)0x0) {
        __n_00 = 1 - __n_02;
        __n_01 = (byte *)0x2;
      }
      goto LAB_0009a6ea;
    }
    __n_01 = pbVar17 + 2;
    if (pbVar17 == (byte *)0xffffffff) {
      __n_00 = 2 - __n_02;
      __n_01 = (byte *)0x2;
    }
    else {
      __n_00 = (int)__n_01 - (int)(pbVar17 + __n_02 + 1);
    }
  }
LAB_0009a6e6:
  __n_00 = __n_00 - 1;
LAB_0009a6ea:
  if ((int)__n_00 < 1) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar6 & 1;
  }
  if (uVar6 != 0) {
    __n_00 = __n_00 - 1;
  }
  if ((int)local_34 < 0) {
    __n_01 = __n_01 + -__n_00;
    __n_00 = 0;
  }
  else {
    uVar18 = uVar18 | __n_00 >> 0x1f;
  }
  if (__n_01 == (byte *)0x1) {
    uVar18 = 1;
  }
  *param_11 = __n_01 + param_9;
  if ((uVar18 != 0) || (local_60 != 0 && __n_01 == (byte *)0x2)) {
    memset(param_10,0x2a,(size_t)(__n_01 + param_9));
    return;
  }
  if ((__n_00 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 200) << 0x1b))) {
    local_68 = param_10 + __n_00;
    memset(param_10,0x20,__n_00);
  }
  if (local_60 == 2) {
    *local_68 = 0x2b;
    local_68 = local_68 + 1;
  }
  else if (local_60 == 1) {
    *local_68 = 0x2d;
    local_68 = local_68 + 1;
  }
  if (uVar6 != 0) {
    *local_68 = 0x30;
    local_68 = local_68 + 1;
  }
  if ((int)pbVar15 < 1) {
    uVar6 = ~(uint)__n >> 0x1f;
  }
  else {
    if ((int)__n < (int)pbVar15) {
      memcpy(local_68,__src,(size_t)__n);
      puVar11 = local_68 + (int)(__n + -1);
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0x30;
      } while (local_68 + (int)(pbVar15 + -1) != puVar11);
      __n = (byte *)0x0;
    }
    else {
      __n = __n + -(int)pbVar15;
      memcpy(local_68,__src,(size_t)pbVar15);
    }
    __src = __src + (int)pbVar15;
    uVar6 = 1;
    local_68 = local_68 + (int)pbVar15;
  }
  if (*(int *)(*(int *)(param_1 + 0x9c) + 0x7c) == 0) {
    uVar8 = 0x2e;
  }
  else {
    uVar8 = 0x2c;
  }
  pcVar16 = local_68 + 1;
  *local_68 = uVar8;
  if ((iVar10 == 0x1c) && (*(int *)(*(int *)(param_1 + 0x9c) + 0x84) - 0xbU < 2)) {
    __src = __src + 1;
  }
  if (local_40 != (byte *)0x0) {
    pcVar7 = pcVar16;
    do {
      pcVar12 = pcVar7 + 1;
      *pcVar7 = '0';
      pcVar7 = pcVar12;
    } while (pcVar12 != local_68 + (int)(local_40 + 1));
    pcVar16 = pcVar16 + (int)local_40;
  }
  if ((int)local_54 < 1) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    if ((int)local_54 <= (int)__n) {
      __n = local_54;
    }
    if ((__n == (byte *)0x0) || (memcpy(pcVar16,__src,(size_t)__n), (int)__n < (int)local_54)) {
      pcVar7 = pcVar16 + (int)(__n + -1);
      do {
        pcVar12 = pcVar7 + (2 - (int)pcVar16);
        pcVar7 = pcVar7 + 1;
        *pcVar7 = '0';
      } while ((int)pcVar12 < (int)local_54);
    }
    pcVar16 = pcVar16 + (int)local_54;
  }
  if (cVar9 != '\0') {
    uVar6 = (~(uint)*(byte *)(param_1 + 0xc9) & 0xff) >> 7;
    if (local_5c != (char **)0x0) {
      uVar6 = 1;
    }
    if (uVar6 != 0) {
      pcVar7 = pcVar16;
      if (cVar9 != ' ') {
        __n_02 = __n_02 - 1;
        pcVar7 = pcVar16 + 1;
        *pcVar16 = cVar9;
      }
      snprintf(param_3,param_4,"%+0*d",__n_02,(int)local_5c);
      memcpy(pcVar7,param_3,__n_02);
      pcVar16 = pcVar7 + __n_02;
    }
  }
  pcVar7 = pcVar16;
  if ((int)((uint)*(byte *)(param_1 + 200) << 0x1b) < 0) {
    pcVar7 = pcVar16 + __n_00;
    memset(pcVar16,0x20,__n_00);
    *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0xef;
  }
  pcVar16 = pcVar7;
  if ((0 < (int)param_9) && (-1 < *(char *)(param_1 + 0xc9))) {
    pcVar16 = pcVar7 + param_9;
    memset(pcVar7,0x20,param_9);
  }
  *pcVar16 = '\0';
  return;
}
