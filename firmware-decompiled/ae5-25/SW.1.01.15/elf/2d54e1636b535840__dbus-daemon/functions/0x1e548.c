// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024214、memset、FUN_0003059c、FUN_0002410c、FUN_0003096c，使用字符串 "org.freedesktop.DBus.Error.LimitsExceeded"，并访问全局量 LAB_0001e7fe，根据条件分支处理。
// 名称：FUN_0001e548
// 地址：0x1e548
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_0001e548(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  char **ppcVar10;
  char cVar11;
  char **ppcVar12;
  char *pcVar13;
  uint local_d8;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  undefined1 auStack_c0 [4];
  int local_bc;
  char *local_b0;
  char *local_ac [31];
  char *apcStack_30 [3];

  if (0x400 < param_2[1]) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.LimitsExceeded",
                 "Match rule text is %d bytes, maximum is %d",param_2[1],0x400);
    return (int *)0x0;
  }
  memset(&local_b0,0,0x88);
  piVar1 = (int *)FUN_0003059c(0x30);
  if (piVar1 == (int *)0x0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    goto LAB_0001e7fe;
  }
  piVar1[1] = param_1;
  *piVar1 = 1;
  iVar2 = FUN_0003096c(&local_d0);
  if (iVar2 != 0) {
    iVar2 = FUN_0003096c(auStack_c0);
    if (iVar2 != 0) {
      ppcVar10 = &local_b0;
      pcVar13 = (char *)0x0;
      ppcVar12 = ppcVar10;
LAB_0001e5a4:
      if ((int)pcVar13 < param_2[1]) {
        iVar2 = *param_2;
        pcVar5 = pcVar13 + iVar2;
        cVar8 = pcVar13[iVar2];
        while (pcVar13 = pcVar5, cVar8 != '\0') {
          if ((0x17 < (byte)(cVar8 - 9)) ||
             (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f))) {
            cVar8 = *pcVar5;
            pcVar6 = pcVar5;
            if (cVar8 != '=' && cVar8 != '\0') goto LAB_0001e5ea;
            if (cVar8 != '\0') goto LAB_0001e602;
            break;
          }
          pcVar5 = pcVar5 + 1;
          cVar8 = *pcVar5;
        }
        goto LAB_0001e88c;
      }
      goto LAB_0001e728;
    }
    FUN_000309b0(&local_d0);
  }
LAB_0001e7d4:
  FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
LAB_0001e7ea:
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    FUN_0001dfac(piVar1);
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)0x0;
  }
LAB_0001e7fe:
  ppcVar10 = &local_b0;
  if (local_b0 == (char *)0x0) goto LAB_0001e812;
  do {
    do {
      FUN_000305a8();
      FUN_000305a8(ppcVar10[1]);
      ppcVar10 = ppcVar10 + 2;
    } while (*ppcVar10 != (char *)0x0);
LAB_0001e812:
  } while (ppcVar10[1] != (char *)0x0);
  return piVar1;
  while( true ) {
    pcVar6 = pcVar6 + 1;
    cVar8 = *pcVar6;
    if (cVar8 == '\0' || cVar8 == '=') break;
LAB_0001e5ea:
    if (((byte)(cVar8 - 9) < 0x18) && ((int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f) < 0)) {
      cVar8 = *pcVar6;
      break;
    }
  }
  pcVar13 = pcVar6;
  if (cVar8 != '\0') {
LAB_0001e602:
    pcVar13 = pcVar6;
    do {
      if (0x17 < (byte)(cVar8 - 9)) {
        if (pcVar5 == pcVar6) goto LAB_0001e88c;
        if (cVar8 != '=') goto LAB_0001e834;
        iVar3 = FUN_00030c88(&local_d0,pcVar5,(int)pcVar6 - (int)pcVar5);
        if (iVar3 == 0) goto LAB_0001e900;
        pcVar13 = pcVar13 + (1 - iVar2);
        goto LAB_0001e636;
      }
      if (-1 < (int)((0x800013U >> (uint)(byte)(cVar8 - 9)) << 0x1f)) break;
      pcVar13 = pcVar13 + 1;
      cVar8 = *pcVar13;
    } while (cVar8 != '\0');
  }
  if (pcVar5 != pcVar6) {
LAB_0001e834:
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                 "Match rule has a key with no subsequent \'=\' character");
    goto LAB_0001e860;
  }
LAB_0001e88c:
  pcVar13 = pcVar13 + -iVar2;
LAB_0001e636:
  if (local_cc == 0) goto LAB_0001e71c;
  iVar3 = FUN_00030a68(&local_d0,ppcVar12);
  iVar2 = local_bc;
  if (iVar3 == 0) goto LAB_0001e900;
  iVar3 = *param_2;
  cVar8 = pcVar13[iVar3];
  pcVar5 = pcVar13 + iVar3;
  if (cVar8 != '\0') {
    cVar11 = '\0';
    do {
      if (cVar11 == '\0') goto LAB_0001e6e0;
LAB_0001e66a:
      if (cVar8 == '\'') {
        cVar8 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
        if (cVar8 == '\0') goto LAB_0001e708;
        if (cVar8 != ',') {
          do {
            if (cVar8 == '\\') {
              cVar8 = pcVar5[1];
              if (cVar8 == '\0') {
                iVar4 = FUN_00030cb4(auStack_c0,0x5c);
                if (iVar4 != 0) break;
                goto LAB_0001e9c4;
              }
              if (cVar8 != '\'') {
                iVar4 = FUN_00030cb4(auStack_c0,0x5c);
                if (iVar4 == 0) goto LAB_0001e9c4;
                cVar8 = pcVar5[1];
              }
              iVar4 = FUN_00030cb4(auStack_c0,cVar8);
              if (iVar4 == 0) goto LAB_0001e9c4;
              cVar8 = pcVar5[2];
              pcVar5 = pcVar5 + 2;
            }
            else {
              if (cVar8 == '\'') goto LAB_0001e91a;
              iVar4 = FUN_00030cb4(auStack_c0,cVar8);
              if (iVar4 == 0) goto LAB_0001e9c4;
              pcVar5 = pcVar5 + 1;
              cVar8 = *pcVar5;
            }
            if (cVar8 == '\0') goto LAB_0001e708;
LAB_0001e6e0:
            if (cVar8 == ',') break;
          } while( true );
        }
        pcVar13 = pcVar5 + (1 - iVar3);
        iVar2 = FUN_00030a68(auStack_c0,ppcVar12 + 1);
        goto joined_r0x0001e8fc;
      }
      iVar4 = FUN_00030cb4(auStack_c0,cVar8);
      if (iVar4 == 0) {
LAB_0001e9c4:
        FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        goto LAB_0001e9dc;
      }
      cVar8 = pcVar5[1];
      pcVar5 = pcVar5 + 1;
    } while (cVar8 != '\0');
    if (cVar11 == '\'') {
LAB_0001e690:
      FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                   "Unbalanced quotation marks in match rule");
LAB_0001e9dc:
      thunk_FUN_000307cc(auStack_c0,iVar2);
LAB_0001e860:
      for (; (*ppcVar10 != (char *)0x0 || (ppcVar10[1] != (char *)0x0)); ppcVar10 = ppcVar10 + 2) {
        FUN_000305a8();
        FUN_000305a8(ppcVar10[1]);
        *ppcVar10 = (char *)0x0;
        ppcVar10[1] = (char *)0x0;
      }
      FUN_000309b0(&local_d0);
      FUN_000309b0(auStack_c0);
      goto LAB_0001e7ea;
    }
LAB_0001e708:
    pcVar13 = pcVar5 + -iVar3;
  }
  iVar2 = FUN_00030a68(auStack_c0,ppcVar12 + 1);
joined_r0x0001e8fc:
  if (iVar2 == 0) {
LAB_0001e900:
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",
                 "Memory allocation failure in message bus");
    goto LAB_0001e860;
  }
LAB_0001e71c:
  ppcVar12 = ppcVar12 + 2;
  if (ppcVar12 == apcStack_30) goto LAB_0001e728;
  goto LAB_0001e5a4;
LAB_0001e91a:
  cVar8 = pcVar5[1];
  pcVar5 = pcVar5 + 1;
  if (cVar8 == '\0') goto LAB_0001e690;
  cVar11 = '\'';
  goto LAB_0001e66a;
LAB_0001e728:
  FUN_000309b0(&local_d0);
  FUN_000309b0(auStack_c0);
  if (local_b0 != (char *)0x0) {
    pcVar13 = local_b0;
LAB_0001e784:
    pcVar5 = ppcVar10[1];
    FUN_00030994(&local_d0,pcVar5);
    iVar2 = strcmp(pcVar13,"type");
    if (iVar2 == 0) {
      if (piVar1[2] << 0x1f < 0) goto LAB_0001ea6e;
      iVar2 = FUN_00029e90(pcVar5);
      if (iVar2 == 0) {
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                     "Invalid message type (%s) in match rule\n",pcVar5);
        goto LAB_0001e7ea;
      }
      piVar1[3] = iVar2;
      piVar1[2] = piVar1[2] | 1;
LAB_0001e77a:
      pcVar13 = ppcVar10[2];
joined_r0x0001e8c8:
      ppcVar10 = ppcVar10 + 2;
      if (pcVar13 == (char *)0x0) goto LAB_0001e7fe;
      goto LAB_0001e784;
    }
    iVar3 = strcmp(pcVar13,"sender");
    iVar2 = local_cc;
    if (iVar3 == 0) {
      if ((piVar1[2] & 8U) == 0) {
        iVar2 = FUN_0002604c(&local_d0,0,local_cc);
        if (iVar2 != 0) {
          iVar2 = FUN_0001e3f0(piVar1,pcVar5);
          goto joined_r0x0001e7ce;
        }
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                     "Sender name \'%s\' is invalid\n",pcVar5);
        goto LAB_0001e7ea;
      }
    }
    else {
      iVar3 = strcmp(pcVar13,"interface");
      if (iVar3 != 0) {
        iVar3 = strcmp(pcVar13,"member");
        if (iVar3 == 0) {
          if ((piVar1[2] & 4U) != 0) goto LAB_0001ea6e;
          iVar2 = FUN_00025fe0(&local_d0,0,iVar2);
          if (iVar2 == 0) {
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                         "Member name \'%s\' is invalid\n",pcVar5);
            goto LAB_0001e7ea;
          }
          iVar2 = FUN_0001e3cc(piVar1,pcVar5);
        }
        else {
          iVar3 = strcmp(pcVar13,"path");
          if (iVar3 == 0) {
            iVar3 = strcmp(pcVar13,"path_namespace");
          }
          else {
            iVar4 = strcmp(pcVar13,"path_namespace");
            iVar3 = 0;
            if (iVar4 != 0) {
              iVar3 = strcmp(pcVar13,"destination");
              if (iVar3 == 0) {
                if ((piVar1[2] & 0x10U) != 0) goto LAB_0001ea6e;
                iVar2 = FUN_0002604c(&local_d0,0,iVar2);
                if (iVar2 != 0) {
                  iVar2 = FUN_0001e414(piVar1,pcVar5);
                  goto joined_r0x0001e7ce;
                }
                FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                             "Destination name \'%s\' is invalid\n",pcVar5);
                goto LAB_0001e7ea;
              }
              iVar2 = strcmp(pcVar13,"eavesdrop");
              if (iVar2 == 0) {
                iVar2 = strcmp(pcVar5,"true");
                if (iVar2 != 0) {
                  iVar2 = strcmp(pcVar5,"false");
                  if (iVar2 == 0) {
                    piVar1[2] = piVar1[2] & 0xfffffeff;
                    goto LAB_0001e77a;
                  }
                  FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                               "eavesdrop=\'%s\' is invalid, it should be \'true\' or \'false\'\n",
                               pcVar5);
                  goto LAB_0001e7ea;
                }
                piVar1[2] = piVar1[2] | 0x100;
                goto LAB_0001e77a;
              }
              if (((*pcVar13 != 'a') || (pcVar13[1] != 'r')) || (pcVar13[2] != 'g')) {
                FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                             "Unknown key \"%s\" in match rule",pcVar13);
                goto LAB_0001e7ea;
              }
              FUN_00030994(auStack_c0,pcVar13);
              iVar2 = local_bc;
              if (local_bc < 4) {
                FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                             "Key \'%s\' in match rule starts with \'arg\' but lacks an arg number. Should be \'arg0\' or \'arg7\' for example.\n"
                             ,pcVar13);
                goto LAB_0001e7ea;
              }
              iVar3 = FUN_00034f90(auStack_c0,3,&local_d8,&local_d4);
              if (iVar3 == 0) {
                FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                             "Key \'%s\' in match rule starts with \'arg\' but could not parse arg number. Should be \'arg0\' or \'arg7\' for example.\n"
                             ,pcVar13);
                goto LAB_0001e7ea;
              }
              uVar7 = 0;
              if (iVar2 == local_d4) {
                uVar9 = 0;
              }
              else if ((local_d4 + 4 == iVar2) &&
                      (iVar2 = FUN_00037cd4(auStack_c0,"path"), iVar2 != 0)) {
                uVar9 = 1;
              }
              else {
                iVar2 = FUN_000311a8(auStack_c0,"arg0namespace");
                if (iVar2 == 0) {
                  FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                               "Key \'%s\' in match rule contains junk after argument number (%u). Only \'arg%upath\' (for example) or \'arg0namespace\' are valid"
                               ,pcVar13,local_d8,local_d8);
                  goto LAB_0001e7ea;
                }
                iVar2 = FUN_00026080(&local_d0,0,local_cc);
                if (iVar2 == 0) {
                  FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                               "arg0namespace=\'%s\' is not a valid prefix of a bus name",local_d0);
                  goto LAB_0001e7ea;
                }
                uVar7 = 1;
                uVar9 = 0;
              }
              if (0x3f < local_d8) {
                FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                             "Key \'%s\' in match rule has arg number %lu but the maximum is %d.\n",
                             pcVar13,local_d8,0x3f);
                goto LAB_0001e7ea;
              }
              if (((piVar1[2] << 0x19 < 0) && ((int)local_d8 < piVar1[0xb])) &&
                 (*(int *)(piVar1[10] + local_d8 * 4) != 0)) {
                FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                             "Argument %d matched more than once in match rule\n",pcVar13);
                goto LAB_0001e7ea;
              }
              iVar2 = FUN_0001e47c(piVar1,local_d8,&local_d0,uVar9,uVar7);
              goto joined_r0x0001e7ce;
            }
          }
          if ((piVar1[2] & 0xa0U) != 0) {
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                         "path or path_namespace specified twice in match rule\n");
            goto LAB_0001e7ea;
          }
          iVar2 = FUN_000257cc(&local_d0,0,iVar2);
          if (iVar2 == 0) {
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                         "Path \'%s\' is invalid\n",pcVar5);
            goto LAB_0001e7ea;
          }
          iVar2 = FUN_0001e44c(piVar1,pcVar5,iVar3 == 0);
        }
joined_r0x0001e7ce:
        if (iVar2 != 0) goto LAB_0001e77a;
        goto LAB_0001e7d4;
      }
      if ((piVar1[2] & 2U) == 0) {
        iVar2 = FUN_00025f48(&local_d0,0,iVar2);
        if (iVar2 != 0) {
          iVar2 = FUN_0001e3a8(piVar1,pcVar5);
          if (iVar2 != 0) {
            pcVar13 = ppcVar10[2];
            goto joined_r0x0001e8c8;
          }
          goto LAB_0001e7d4;
        }
        FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                     "Interface name \'%s\' is invalid\n",pcVar5);
        goto LAB_0001e7ea;
      }
    }
LAB_0001ea6e:
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.MatchRuleInvalid",
                 "Key %s specified twice in match rule\n",pcVar13);
    goto LAB_0001e7ea;
  }
  goto LAB_0001e7fe;
}
