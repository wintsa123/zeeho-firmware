// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011a20、FUN_00011f80、malloc、free、memcpy，使用字符串 "error: -fn or any combination of -c, -l, -p,…"，并访问全局量 DAT_000d18d4，按多分支选择处理路径。
// 名称：FUN_00012d00
// 地址：0x12d00
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00012d00(int *param_1,int *param_2)

{
  int *piVar1;
  char **ppcVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *__src;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  undefined4 *local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  int *local_180;
  int *local_17c;
  undefined2 local_178 [2];
  int *local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  char *local_164;
  uint local_160 [3];
  char *local_154;
  char local_150 [4];
  undefined2 local_14c;
  char acStack_148 [2];
  undefined1 local_146;
  char acStack_140 [80];
  char local_f0 [32];
  uint local_d0;
  char acStack_cc [168];

  DAT_000d18d4 = (char *)0x0;
  local_170 = 0;
  local_16c = 0;
  local_168 = 0;
  local_164 = (char *)0x0;
  local_160[0] = 0;
  local_160[1] = 0;
  local_160[2] = 0;
  local_174 = (int *)0x0;
  local_180 = param_1;
  local_17c = param_2;
  if (*param_2 != 0) {
    local_174 = (int *)FUN_00011a20(*param_2);
  }
  iVar13 = 0;
  iVar14 = 0;
  local_194 = (char *)0x0;
  _DAT_00041868 = 0;
  local_188 = &DAT_000c18b0;
  local_16c = 0;
  local_190 = (char *)0x0;
  local_19c = (char *)0x0;
  local_184 = (undefined4 *)0x0;
  local_18c = (undefined4 *)0x0;
  local_198 = (char *)0x0;
switchD_00012dbe_caseD_65:
  puVar4 = (undefined4 *)
           FUN_00011f80(1,&local_174,&local_170,&local_16c,&local_168,&local_164,local_160,
                        local_160 + 1,local_160 + 2,0);
  pcVar3 = DAT_000d2aec;
  if (puVar4 == (undefined4 *)0x0) {
    if (local_198 == (char *)0x0) goto LAB_0001351a;
    local_194 = (char *)puVar4;
    puVar4 = malloc((int)(local_198 + 1) * 4);
    DAT_00041894 = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_00013c8a;
    if (local_18c != (undefined4 *)0x0) {
      puVar4 = local_18c;
      pcVar6 = local_194;
      do {
        puVar11 = (undefined4 *)puVar4[1];
        DAT_00041894[(int)pcVar6] = *puVar4;
        pcVar6 = (char *)((int)pcVar6 + 1);
        free(puVar4);
        puVar4 = puVar11;
      } while (puVar11 != (undefined4 *)0x0);
      puVar4 = DAT_00041894 + (int)pcVar6;
    }
    *puVar4 = 0;
    _DAT_00041868 = CONCAT44(DAT_0004186c,local_198);
LAB_0001351a:
    if (local_19c == (char *)0x0) {
      DAT_00041870 = (uint)(local_198 == (char *)0x0);
    }
    else {
      puVar4 = malloc((int)(local_19c + 1) * 4);
      DAT_00041898 = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
LAB_00013c8a:
        DAT_000c18b0._0_1_ = 'e';
        DAT_000c18b0._1_1_ = 'r';
        DAT_000c18b0._2_1_ = 'r';
        DAT_000c18b0._3_1_ = 'o';
        DAT_000c18b4._0_1_ = 'r';
        DAT_000c18b4._1_1_ = ':';
        DAT_000c18b4._2_1_ = ' ';
        DAT_000c18b4._3_1_ = ' ';
        DAT_000c18b8._0_1_ = 'n';
        DAT_000c18b8._1_1_ = 'o';
        DAT_000c18b8._2_1_ = ' ';
        DAT_000c18b8._3_1_ = 'm';
        DAT_000c18bc._0_1_ = 'e';
        DAT_000c18bc._1_1_ = 'm';
        DAT_000c18bc._2_1_ = 'o';
        DAT_000c18bc._3_1_ = 'r';
        DAT_000c18c0._0_1_ = 'y';
        DAT_000c18c0._1_1_ = ' ';
        DAT_000c18c0._2_1_ = 'f';
        DAT_000c18c0._3_1_ = 'o';
        DAT_000c18c4._0_1_ = 'r';
        DAT_000c18c4._1_1_ = ' ';
        DAT_000c18c4._2_1_ = 'a';
        DAT_000c18c4._3_1_ = 'r';
        DAT_000c18c8._0_1_ = 'g';
        DAT_000c18c8._1_1_ = 'u';
        DAT_000c18c8._2_1_ = 'm';
        DAT_000c18c8._3_1_ = 'e';
        DAT_000c18cc._0_1_ = 'n';
        DAT_000c18cc._1_1_ = 't';
        DAT_000c18cc._2_1_ = 's';
        DAT_000c18cc._3_1_ = ' ';
        DAT_000c18d0._0_1_ = 'l';
        DAT_000c18d0._1_1_ = 'i';
        DAT_000c18d0._2_1_ = 's';
        DAT_000c18d0._3_1_ = 't';
        DAT_000c18d4 = DAT_000c18d4 & 0xffffff00;
        (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x24,0x401);
        return 4;
      }
      if (local_190 != (char *)0x0) {
        iVar10 = 0;
        pcVar6 = local_190;
        do {
          puVar4 = *(undefined4 **)((int)pcVar6 + 4);
          DAT_00041898[iVar10] = *(undefined4 *)pcVar6;
          iVar10 = iVar10 + 1;
          free(pcVar6);
          pcVar6 = (char *)puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        puVar4 = DAT_00041898 + iVar10;
      }
      DAT_00041870 = 0;
      *puVar4 = 0;
      _DAT_00041868 = CONCAT44(local_19c,_DAT_00041868);
    }
    pcVar3 = DAT_000d2aec;
    if (local_174 == (int *)0x0) {
      iVar15 = -1;
      iVar10 = 0;
    }
    else if (*local_174 == 0) {
      iVar15 = -1;
      iVar10 = 0;
    }
    else {
      piVar8 = local_174;
      iVar10 = 0;
      do {
        iVar15 = iVar10;
        piVar8 = piVar8 + 1;
        iVar10 = iVar15 + 1;
      } while (*piVar8 != 0);
    }
    if (DAT_000417f4 == 0) {
      if ((DAT_00041824 == 0) || (DAT_0004182c == 0)) goto LAB_00013612;
LAB_0001355a:
      iVar13 = 1;
      memcpy(&DAT_000c18b0,
             "error:  -fn or any combination of -c, -l, -p, -t, -u and -v options invalid\n",0x4d);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x4c,0x401);
    }
    else {
      if (DAT_0004182c != 0 || DAT_00041824 != 0) goto LAB_0001355a;
LAB_00013612:
      if ((DAT_00041800 != 0) && (DAT_00041818 != 0)) goto LAB_0001355a;
    }
    if (2 < (int)DAT_000417ec) {
      DAT_000417ec = 2;
    }
    if ((DAT_0004181c != 0) && (DAT_00041818 != 0)) {
      DAT_000c18b0._0_1_ = 'c';
      DAT_000c18b0._1_1_ = 'a';
      DAT_000c18b0._2_1_ = 'u';
      DAT_000c18b0._3_1_ = 't';
      DAT_000c18b4._0_1_ = 'i';
      DAT_000c18b4._1_1_ = 'o';
      DAT_000c18b4._2_1_ = 'n';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'b';
      DAT_000c18b8._3_1_ = 'o';
      DAT_000c18bc._0_1_ = 't';
      DAT_000c18bc._1_1_ = 'h';
      DAT_000c18bc._2_1_ = ' ';
      DAT_000c18bc._3_1_ = '-';
      DAT_000c18c0._0_1_ = 'n';
      DAT_000c18c0._1_1_ = ' ';
      DAT_000c18c0._2_1_ = 'a';
      DAT_000c18c0._3_1_ = 'n';
      DAT_000c18c4._0_1_ = 'd';
      DAT_000c18c4._1_1_ = ' ';
      DAT_000c18c4._2_1_ = '-';
      DAT_000c18c4._3_1_ = 'o';
      DAT_000c18c8._0_1_ = ' ';
      DAT_000c18c8._1_1_ = 's';
      DAT_000c18c8._2_1_ = 'p';
      DAT_000c18c8._3_1_ = 'e';
      DAT_000c18cc._0_1_ = 'c';
      DAT_000c18cc._1_1_ = 'i';
      DAT_000c18cc._2_1_ = 'f';
      DAT_000c18cc._3_1_ = 'i';
      DAT_000c18d0._0_1_ = 'e';
      DAT_000c18d0._1_1_ = 'd';
      DAT_000c18d0._2_1_ = ';';
      DAT_000c18d0._3_1_ = ' ';
      DAT_000c18d4._0_1_ = 'i';
      DAT_000c18d4._1_1_ = 'g';
      DAT_000c18d4._2_1_ = 'n';
      DAT_000c18d4._3_1_ = 'o';
      DAT_000c18d8._0_1_ = 'r';
      DAT_000c18d8._1_1_ = 'i';
      DAT_000c18d8._2_1_ = 'n';
      DAT_000c18d8._3_1_ = 'g';
      DAT_000c18dc._0_1_ = ' ';
      DAT_000c18dc._1_1_ = '-';
      DAT_000c18dc._2_1_ = 'o';
      DAT_000c18dc._3_1_ = '\n';
      DAT_000c18e0 = DAT_000c18e0 & 0xffffff00;
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x30,0x401);
      DAT_0004181c = 0;
    }
    if ((DAT_00041850 != 0) && (iVar9 = isatty(1), iVar9 == 0)) {
      DAT_00041850 = 0;
    }
    pcVar3 = DAT_000d2aec;
    if (iVar14 == 0) {
      iVar9 = iVar13;
      if (DAT_000d18d4 == (char *)0x0) {
        iVar9 = 1;
      }
      if (iVar9 != 0) {
        if (2 < iVar10) {
          *local_180 = iVar10;
          *local_17c = (int)local_174;
LAB_00013842:
          if (DAT_00041864 == 0 && iVar13 == 0) {
            iVar13 = 1;
          }
          uVar5 = FUN_00011b38(iVar13);
          return uVar5;
        }
        *local_180 = -1;
        uVar7 = DAT_00041834;
        *local_17c = (int)local_174;
        pcVar3 = DAT_000d2aec;
        if ((int)uVar7 < 2) goto LAB_00013842;
        if (3 < (int)DAT_00041820) {
          sprintf((char *)&DAT_000c18b0,"%d\n",0x262);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,4,0);
          return 0;
        }
        goto LAB_000138ce;
      }
      if (DAT_000417f4 == 0) goto LAB_0001369a;
      DAT_0004187c = 0;
LAB_000138a2:
      if (DAT_0004182c != 0 || DAT_00041824 != 0) goto LAB_000136e8;
LAB_000138ac:
      if ((DAT_00041800 != 0) && (DAT_00041818 != 0)) goto LAB_000136e8;
    }
    else {
      if (DAT_000417f4 == 0) {
LAB_0001369a:
        iVar9 = 0;
        DAT_0004187c = (uint)(((DAT_00041824 == 0 && DAT_00041834 == 0) && DAT_00041844 == 0) &&
                             DAT_00041828 == 0);
      }
      else {
        DAT_0004187c = 0;
        iVar9 = DAT_000417f4;
      }
      if (0 < iVar14) {
        *local_180 = -1;
        if (iVar14 != 2) {
          uVar5 = FUN_00011b38(0);
          return uVar5;
        }
        ppuVar12 = (undefined **)&UNK_00029d9c;
        do {
          pcVar3 = DAT_000d2aec;
          ppuVar12 = ppuVar12 + 1;
          iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n",*ppuVar12);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        } while (ppuVar12 != &PTR_s__0002473c_0x90_0002a160);
        return 0;
      }
      if (iVar14 == -1) {
        local_19c = "%s\n";
        ppuVar12 = (undefined **)&UNK_0002a164;
        *local_180 = -1;
        do {
          pcVar3 = DAT_000d2aec;
          ppuVar12 = ppuVar12 + 1;
          iVar13 = sprintf((char *)&DAT_000c18b0,local_19c,*ppuVar12);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        } while (ppuVar12 != &PTR_s__0002473c_0x90_0002a250);
        return 0;
      }
      if (iVar14 == -2) {
        *local_180 = -1;
        pcVar3 = DAT_000d2aec;
        builtin_strncpy(local_f0,"Available options on this system",0x20);
        local_d0 = local_d0 & 0xffffff00;
        iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n\n",local_f0);
        (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        pcVar3 = DAT_000d2aec;
        builtin_strncpy(local_f0,"grp  sh   long             val  ",0x20);
        local_d0._0_1_ = ' ';
        local_d0._1_1_ = 'n';
        local_d0._2_1_ = ' ';
        local_d0._3_1_ = ' ';
        builtin_strncpy(acStack_cc,"description",0xc);
        iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n",local_f0);
        (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
        if (DAT_0003f168 == 0) {
          return 0;
        }
        local_19c = (char *)0x20203f;
        local_194 = (char *)0x5a4e55;
        local_198 = (char *)0x464e49;
        local_190 = "?    ";
        piVar8 = &DAT_0003f154;
        do {
          if (*piVar8 == 1) {
            local_154 = local_194;
          }
          else {
            ppcVar2 = &local_19c;
            if (*piVar8 == 2) {
              ppcVar2 = &local_198;
            }
            local_154 = *ppcVar2;
          }
          pcVar6 = stpcpy(acStack_148,(char *)piVar8[1]);
          __src = (char *)piVar8[2];
          pcVar6[0] = ' ';
          pcVar6[1] = ' ';
          pcVar6[2] = '\0';
          local_146 = 0;
          pcVar6 = stpcpy(acStack_140,__src);
          iVar13 = (int)pcVar6 - (int)acStack_140;
          if (iVar13 < 0xf) {
            iVar13 = 0xf;
          }
          builtin_strncpy(pcVar6,"                      ",0x17);
          acStack_140[iVar13] = '\0';
          switch(piVar8[3]) {
          case 0:
            builtin_strncpy(local_150,"none",4);
            local_14c = 0x20;
            break;
          case 1:
            builtin_strncpy(local_150,"requ",4);
            local_14c = 0x20;
            break;
          case 2:
            builtin_strncpy(local_150,"optn",4);
            local_14c = 0x20;
            break;
          case 3:
            builtin_strncpy(local_150,"list",4);
            local_14c = 0x20;
            break;
          case 4:
            builtin_strncpy(local_150,"char",4);
            local_14c = 0x20;
            break;
          case 5:
            builtin_strncpy(local_150,"numb",4);
            local_14c = 0x20;
            break;
          default:
            local_150 = *(char (*) [4])local_190;
            local_14c = (undefined2)*(undefined4 *)(local_190 + 4);
          }
          if (piVar8[4] == 0) {
            local_178[0] = 0x6e;
          }
          else if (piVar8[4] == 1) {
            local_178[0] = 0x79;
          }
          else {
            local_178[0] = 0x3f;
          }
          sprintf(local_f0,"%s  %s   %s  %s %s  %s",(char *)&local_154,acStack_148,acStack_140,
                  local_150,(char *)local_178,(char *)piVar8[6]);
          pcVar3 = DAT_000d2aec;
          iVar13 = sprintf((char *)&DAT_000c18b0,"%s\n",local_f0);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar13,0);
          piVar1 = piVar8 + 0xc;
          piVar8 = piVar8 + 7;
        } while (*piVar1 != 0);
        return 0;
      }
      if (iVar14 == -3) {
        *local_180 = -1;
        FUN_00011cdc(local_174);
        return 0;
      }
      if (iVar9 != 0) goto LAB_000138a2;
      if ((DAT_00041824 == 0) || (DAT_0004182c == 0)) goto LAB_000138ac;
LAB_000136e8:
      iVar13 = 1;
      memcpy(&DAT_000c18b0,
             "error:  -fn or any combination of -c, -l, -p, -t, -u and -v options invalid\n",0x4d);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x4c,0x401);
    }
    if (2 < (int)DAT_000417ec) {
      DAT_000417ec = 2;
    }
    if ((DAT_0004181c != 0) && (DAT_00041818 != 0)) {
      DAT_000c18b0._0_1_ = 'c';
      DAT_000c18b0._1_1_ = 'a';
      DAT_000c18b0._2_1_ = 'u';
      DAT_000c18b0._3_1_ = 't';
      DAT_000c18b4._0_1_ = 'i';
      DAT_000c18b4._1_1_ = 'o';
      DAT_000c18b4._2_1_ = 'n';
      DAT_000c18b4._3_1_ = ':';
      DAT_000c18b8._0_1_ = ' ';
      DAT_000c18b8._1_1_ = ' ';
      DAT_000c18b8._2_1_ = 'b';
      DAT_000c18b8._3_1_ = 'o';
      DAT_000c18bc._0_1_ = 't';
      DAT_000c18bc._1_1_ = 'h';
      DAT_000c18bc._2_1_ = ' ';
      DAT_000c18bc._3_1_ = '-';
      DAT_000c18c0._0_1_ = 'n';
      DAT_000c18c0._1_1_ = ' ';
      DAT_000c18c0._2_1_ = 'a';
      DAT_000c18c0._3_1_ = 'n';
      DAT_000c18c4._0_1_ = 'd';
      DAT_000c18c4._1_1_ = ' ';
      DAT_000c18c4._2_1_ = '-';
      DAT_000c18c4._3_1_ = 'o';
      DAT_000c18c8._0_1_ = ' ';
      DAT_000c18c8._1_1_ = 's';
      DAT_000c18c8._2_1_ = 'p';
      DAT_000c18c8._3_1_ = 'e';
      DAT_000c18cc._0_1_ = 'c';
      DAT_000c18cc._1_1_ = 'i';
      DAT_000c18cc._2_1_ = 'f';
      DAT_000c18cc._3_1_ = 'i';
      DAT_000c18d0._0_1_ = 'e';
      DAT_000c18d0._1_1_ = 'd';
      DAT_000c18d0._2_1_ = ';';
      DAT_000c18d0._3_1_ = ' ';
      DAT_000c18d4._0_1_ = 'i';
      DAT_000c18d4._1_1_ = 'g';
      DAT_000c18d4._2_1_ = 'n';
      DAT_000c18d4._3_1_ = 'o';
      DAT_000c18d8._0_1_ = 'r';
      DAT_000c18d8._1_1_ = 'i';
      DAT_000c18d8._2_1_ = 'n';
      DAT_000c18d8._3_1_ = 'g';
      DAT_000c18dc._0_1_ = ' ';
      DAT_000c18dc._1_1_ = '-';
      DAT_000c18dc._2_1_ = 'o';
      DAT_000c18dc._3_1_ = '\n';
      DAT_000c18e0 = DAT_000c18e0 & 0xffffff00;
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x30,0x401);
      DAT_0004181c = 0;
    }
    if ((DAT_00041850 != 0) && (iVar14 = isatty(1), iVar14 == 0)) {
      DAT_00041850 = 0;
    }
    if (iVar10 == 0) {
      *local_180 = -1;
      uVar7 = DAT_00041834;
      *local_17c = (int)local_174;
      pcVar3 = DAT_000d2aec;
      if (1 < (int)uVar7) {
        if (3 < (int)DAT_00041820) {
          sprintf((char *)&DAT_000c18b0,"%d\n",0x262);
          (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,4,0);
          return 0;
        }
LAB_000138ce:
        FUN_00011690();
        return 0;
      }
      if (DAT_00041864 == 0 && iVar13 == 0) {
        iVar13 = 1;
      }
    }
    else {
      if (iVar13 == 0) {
        DAT_0004187c = (uint)((((DAT_000417f4 == 0 && DAT_00041824 == 0) && DAT_00041834 == 0) &&
                              DAT_00041844 == 0) && DAT_00041828 == 0);
        *local_180 = iVar15;
        *local_17c = (int)local_174;
        return 0;
      }
      *local_180 = iVar15;
      *local_17c = (int)local_174;
    }
    uVar5 = FUN_00011b38(iVar13);
    return uVar5;
  }
  if (puVar4 == (undefined4 *)0xfffd) {
    return 10;
  }
  if ((undefined4 *)0x104 < puVar4) {
    if (puVar4 == (undefined4 *)0xffff) {
      if (DAT_000d18d4 == (char *)0x0) {
        DAT_000d18d4 = local_164;
      }
      else {
        if (local_198 == (char *)0x0) {
          local_18c = malloc(8);
          if (local_18c == (undefined4 *)0x0) goto LAB_00013c8a;
          *local_18c = local_164;
          local_18c[1] = local_198;
          local_184 = local_18c;
        }
        else {
          puVar4 = malloc(8);
          if (puVar4 == (undefined4 *)0x0) goto LAB_00013c8a;
          local_184[1] = puVar4;
          *puVar4 = local_164;
          puVar4[1] = 0;
          local_184 = puVar4;
        }
        local_198 = local_198 + 1;
      }
    }
    else {
switchD_00012dbe_caseD_3b:
      iVar13 = 1;
    }
    goto switchD_00012dbe_caseD_65;
  }
  if (puVar4 < (undefined4 *)0x3a) goto switchD_00012dbe_caseD_3b;
  switch(puVar4) {
  case (undefined4 *)0x3a:
    if (local_160[0] == 0) {
      DAT_00041848 = DAT_00041848 + 1;
    }
    else {
      uVar7 = DAT_00041848 - local_160[0];
      local_160[0] = 0;
      DAT_00041848 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  default:
    goto switchD_00012dbe_caseD_3b;
  case (undefined4 *)0x42:
    if (local_160[0] == 0) {
      DAT_000417f0 = 1;
    }
    else {
      DAT_000417f0 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x43:
    if (local_160[0] == 0) {
      DAT_000417f8 = 1;
    }
    else {
      DAT_000417f8 = 0;
      local_160[0] = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x44:
    if (local_160[0] == 0) {
      DAT_000417fc = DAT_000417fc + 1;
    }
    else {
      uVar7 = DAT_000417fc - local_160[0];
      local_160[0] = 0;
      DAT_000417fc = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x4b:
    if (local_160[0] == 0) {
      DAT_0004180c = 1;
    }
    else {
      DAT_0004180c = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x4c:
    if (local_160[0] == 0) {
      DAT_00041814 = DAT_00041814 + 1;
    }
    else {
      if (DAT_00041814 < 1) {
        DAT_00041814 = 1;
      }
      DAT_00041814 = DAT_00041814 + -1;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x4d:
    if (local_160[0] == 0) {
      DAT_00041850 = 1;
    }
    else {
      DAT_00041850 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x50:
    if ((local_160[0] != 0) ||
       ((DAT_000417e4 == (char *)0x0 &&
        ((DAT_000417e4 = local_164, local_164 == (char *)0x0 || (*local_164 == '\0')))))) {
      DAT_000c18b0._0_1_ = 'e';
      DAT_000c18b0._1_1_ = 'r';
      DAT_000c18b0._2_1_ = 'r';
      DAT_000c18b0._3_1_ = 'o';
      DAT_000c18b4._0_1_ = 'r';
      DAT_000c18b4._1_1_ = ':';
      DAT_000c18b4._2_1_ = ' ';
      DAT_000c18b4._3_1_ = ' ';
      DAT_000c18b8._0_1_ = 'm';
      DAT_000c18b8._1_1_ = 'u';
      DAT_000c18b8._2_1_ = 's';
      DAT_000c18b8._3_1_ = 't';
      DAT_000c18bc._0_1_ = ' ';
      DAT_000c18bc._1_1_ = 'g';
      DAT_000c18bc._2_1_ = 'i';
      DAT_000c18bc._3_1_ = 'v';
      DAT_000c18c0._0_1_ = 'e';
      DAT_000c18c0._1_1_ = ' ';
      DAT_000c18c0._2_1_ = 'd';
      DAT_000c18c0._3_1_ = 'e';
      DAT_000c18c4._0_1_ = 'c';
      DAT_000c18c4._1_1_ = 'r';
      DAT_000c18c4._2_1_ = 'y';
      DAT_000c18c4._3_1_ = 'p';
      DAT_000c18c8._0_1_ = 't';
      DAT_000c18c8._1_1_ = 'i';
      DAT_000c18c8._2_1_ = 'o';
      DAT_000c18c8._3_1_ = 'n';
      DAT_000c18cc._0_1_ = ' ';
      DAT_000c18cc._1_1_ = 'p';
      DAT_000c18cc._2_1_ = 'a';
      DAT_000c18cc._3_1_ = 's';
      DAT_000c18d0._0_1_ = 's';
      DAT_000c18d0._1_1_ = 'w';
      DAT_000c18d0._2_1_ = 'o';
      DAT_000c18d0._3_1_ = 'r';
      DAT_000c18d4._0_1_ = 'd';
      DAT_000c18d4._1_1_ = ' ';
      DAT_000c18d4._2_1_ = 'w';
      DAT_000c18d4._3_1_ = 'i';
      DAT_000c18d8._0_1_ = 't';
      DAT_000c18d8._1_1_ = 'h';
      DAT_000c18d8._2_1_ = ' ';
      DAT_000c18d8._3_1_ = '-';
      DAT_000c18dc._0_1_ = 'P';
      DAT_000c18dc._1_1_ = ' ';
      DAT_000c18dc._2_1_ = 'o';
      DAT_000c18dc._3_1_ = 'p';
      DAT_000c18e0._0_1_ = 't';
      DAT_000c18e0._1_1_ = 'i';
      DAT_000c18e0._2_1_ = 'o';
      DAT_000c18e0._3_1_ = 'n';
      DAT_000c18e4 = CONCAT22(DAT_000c18e4._2_2_,10);
      (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x35,0x401);
      return 10;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x54:
    if (local_160[0] == 0) {
      DAT_00041828 = 1;
    }
    else {
      DAT_00041828 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x55:
    if (local_160[0] == 0) {
      DAT_00041830 = DAT_00041830 + 1;
    }
    else {
      if (DAT_00041830 < 1) {
        DAT_00041830 = 1;
      }
      DAT_00041830 = DAT_00041830 + -1;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x56:
    if (local_160[0] == 0) {
      DAT_00041838 = 1;
    }
    else {
      DAT_00041838 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x58:
    if (local_160[0] == 0) {
      DAT_00041840 = DAT_00041840 + 1;
    }
    else {
      uVar7 = DAT_00041840 - local_160[0];
      local_160[0] = 0;
      DAT_00041840 = uVar7 | (int)uVar7 >> 0x1f;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x5a:
    iVar13 = 1;
    memcpy(local_188,"error:  -Z must be first option for ZipInfo mode (check UNZIP variable?)\n",
           0x4a);
    (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x49,0x401);
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x5e:
    if (local_160[0] == 0) {
      DAT_0004184c = DAT_0004184c + 1;
    }
    else {
      uVar7 = DAT_0004184c - local_160[0];
      local_160[0] = 0;
      DAT_0004184c = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x61:
    if (local_160[0] == 0) {
      DAT_000417ec = DAT_000417ec + 1;
    }
    else {
      DAT_000417ec = DAT_000417ec - local_160[0] & ~((int)(DAT_000417ec - local_160[0]) >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x62:
    if (local_160[0] == 0) {
      DAT_000417ec = local_160[0];
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x63:
    if (local_160[0] == 0) {
      DAT_000417f4 = 1;
    }
    else {
      DAT_000417f4 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x64:
    if (local_160[0] == 0) goto code_r0x0001334e;
LAB_00013366:
    memcpy(&DAT_000c18b0,"error:  must specify directory to which to extract with -d option\n",0x43)
    ;
    (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,0x42,0x401);
    return 10;
  case (undefined4 *)0x65:
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x66:
    if (local_160[0] == 0) {
      DAT_0004182c = 1;
      DAT_00041800 = 1;
    }
    else {
      DAT_0004182c = 0;
      DAT_00041800 = 0;
      local_160[0] = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x68:
    if (iVar14 == 0) {
      iVar14 = 1;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x6a:
    if (local_160[0] == 0) {
      DAT_00041808 = 1;
    }
    else {
      DAT_00041808 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x6c:
    if (local_160[0] != 0) {
LAB_00013160:
      uVar7 = DAT_00041834 - local_160[0];
      local_160[0] = 0;
      DAT_00041834 = uVar7 & ~((int)uVar7 >> 0x1f);
      goto switchD_00012dbe_caseD_65;
    }
    break;
  case (undefined4 *)0x6e:
    if (local_160[0] == 0) {
      DAT_00041818 = 1;
    }
    else {
      DAT_00041818 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x6f:
    if (local_160[0] == 0) {
      DAT_0004181c = DAT_0004181c + 1;
    }
    else {
      uVar7 = DAT_0004181c - local_160[0];
      local_160[0] = 0;
      DAT_0004181c = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x70:
    if (local_160[0] == 0) {
      DAT_000417f4 = 1;
      DAT_00041820 = DAT_00041820 + 999;
    }
    else {
      DAT_000417f4 = 0;
      local_160[0] = 0;
      if ((int)DAT_00041820 < 999) {
        DAT_00041820 = 999;
      }
      DAT_00041820 = DAT_00041820 - 999;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x71:
    if (local_160[0] == 0) {
      DAT_00041820 = DAT_00041820 + 1;
    }
    else {
      uVar7 = DAT_00041820 - local_160[0];
      local_160[0] = 0;
      DAT_00041820 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x74:
    if (local_160[0] == 0) {
      DAT_00041824 = 1;
    }
    else {
      DAT_00041824 = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x75:
    if (local_160[0] == 0) {
      DAT_0004182c = 1;
    }
    else {
      DAT_0004182c = 0;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x76:
    if (local_160[0] != 0) goto LAB_00013160;
    if (DAT_00041834 == 0) {
      DAT_00041834 = 2;
      goto switchD_00012dbe_caseD_65;
    }
    break;
  case (undefined4 *)0x78:
    if (local_19c == (char *)0x0) {
      local_190 = malloc(8);
      if (local_190 == (char *)0x0) goto LAB_00013c8a;
      *(char **)local_190 = local_164;
      *(char **)((int)local_190 + 4) = local_19c;
      local_194 = local_190;
    }
    else {
      puVar4 = malloc(8);
      if (puVar4 == (undefined4 *)0x0) goto LAB_00013c8a;
      *(undefined4 **)((int)local_194 + 4) = puVar4;
      *puVar4 = local_164;
      puVar4[1] = 0;
      local_194 = (char *)puVar4;
    }
    local_19c = local_19c + 1;
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x7a:
    if (local_160[0] == 0) {
      DAT_00041844 = DAT_00041844 + 1;
    }
    else {
      uVar7 = DAT_00041844 - local_160[0];
      local_160[0] = 0;
      DAT_00041844 = uVar7 & ~((int)uVar7 >> 0x1f);
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x101:
    if (iVar14 == 0) {
      iVar14 = 2;
    }
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x102:
    iVar14 = -1;
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x103:
    iVar14 = -3;
    goto switchD_00012dbe_caseD_65;
  case (undefined4 *)0x104:
    iVar14 = -2;
    goto switchD_00012dbe_caseD_65;
  }
  DAT_00041834 = DAT_00041834 + 1;
  goto switchD_00012dbe_caseD_65;
code_r0x0001334e:
  if (DAT_000417e0 != (char *)0x0) {
    DAT_000c18b0._0_1_ = 'e';
    DAT_000c18b0._1_1_ = 'r';
    DAT_000c18b0._2_1_ = 'r';
    DAT_000c18b0._3_1_ = 'o';
    DAT_000c18b4._0_1_ = 'r';
    DAT_000c18b4._1_1_ = ':';
    DAT_000c18b4._2_1_ = ' ';
    DAT_000c18b4._3_1_ = ' ';
    DAT_000c18b8._0_1_ = '-';
    DAT_000c18b8._1_1_ = 'd';
    DAT_000c18b8._2_1_ = ' ';
    DAT_000c18b8._3_1_ = 'o';
    DAT_000c18bc._0_1_ = 'p';
    DAT_000c18bc._1_1_ = 't';
    DAT_000c18bc._2_1_ = 'i';
    DAT_000c18bc._3_1_ = 'o';
    DAT_000c18c0._0_1_ = 'n';
    DAT_000c18c0._1_1_ = ' ';
    DAT_000c18c0._2_1_ = 'u';
    DAT_000c18c0._3_1_ = 's';
    DAT_000c18c4._0_1_ = 'e';
    DAT_000c18c4._1_1_ = 'd';
    DAT_000c18c4._2_1_ = ' ';
    DAT_000c18c4._3_1_ = 'm';
    DAT_000c18c8._0_1_ = 'o';
    DAT_000c18c8._1_1_ = 'r';
    DAT_000c18c8._2_1_ = 'e';
    DAT_000c18c8._3_1_ = ' ';
    DAT_000c18cc._0_1_ = 't';
    DAT_000c18cc._1_1_ = 'h';
    DAT_000c18cc._2_1_ = 'a';
    DAT_000c18cc._3_1_ = 'n';
    DAT_000c18d0._0_1_ = ' ';
    DAT_000c18d0._1_1_ = 'o';
    DAT_000c18d0._2_1_ = 'n';
    DAT_000c18d0._3_1_ = 'c';
    DAT_000c18d4._0_1_ = 'e';
    DAT_000c18d4._1_1_ = ' ';
    DAT_000c18d4._2_1_ = '(';
    DAT_000c18d4._3_1_ = 'o';
    DAT_000c18d8._0_1_ = 'n';
    DAT_000c18d8._1_1_ = 'l';
    DAT_000c18d8._2_1_ = 'y';
    DAT_000c18d8._3_1_ = ' ';
    DAT_000c18dc._0_1_ = 'o';
    DAT_000c18dc._1_1_ = 'n';
    DAT_000c18dc._2_1_ = 'e';
    DAT_000c18dc._3_1_ = ' ';
    DAT_000c18e0._0_1_ = 'e';
    DAT_000c18e0._1_1_ = 'x';
    DAT_000c18e0._2_1_ = 'd';
    DAT_000c18e0._3_1_ = 'i';
    DAT_000c18e4._0_1_ = 'r';
    DAT_000c18e4._1_1_ = ' ';
    DAT_000c18e4._2_1_ = 'a';
    DAT_000c18e4._3_1_ = 'l';
    DAT_000c18e8._0_1_ = 'l';
    DAT_000c18e8._1_1_ = 'o';
    DAT_000c18e8._2_1_ = 'w';
    DAT_000c18e8._3_1_ = 'e';
    DAT_000c18e8._4_1_ = 'd';
    DAT_000c18e8._5_1_ = ')';
    DAT_000c18e8._6_1_ = '\n';
    DAT_000c18e8._7_1_ = '\0';
    (*DAT_000d2aec)(&DAT_000417e0,&DAT_000c18b0,0x3f,0x401);
    return 10;
  }
  DAT_000417e0 = local_164;
  if ((local_164 == (char *)0x0) || (*local_164 == '\0')) goto LAB_00013366;
  goto switchD_00012dbe_caseD_65;
}
