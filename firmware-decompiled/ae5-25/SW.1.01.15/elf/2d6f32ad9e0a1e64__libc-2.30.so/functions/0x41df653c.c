// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、strlen、__libc_alloca_cutoff、malloc、memset，使用字符串 "%s: option \'%s%s\' is ambiguous; possibiliti…"，并访问全局量 LAB_41df668e，根据条件分支处理。
// 名称：FUN_41df653c
// 地址：0x41df653c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41df653c(int param_1,undefined4 *param_2,char *param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6,int *param_7,int param_8,undefined4 param_9)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined1 *__s;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  byte *__s2;
  undefined4 *puVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined1 local_60 [8];
  uint local_58;
  int local_54;
  char *local_50;
  undefined4 *local_4c;
  char *local_48;
  int local_44;
  undefined **local_40;
  uint local_3c;
  char *local_38;
  undefined4 *local_34;
  char *local_30;
  undefined4 *local_2c;

  piVar15 = (int *)local_60;
  piVar16 = (int *)local_60;
  __s2 = (byte *)param_7[5];
  local_3c = (uint)*__s2;
  local_40 = &__DT_PLTGOT;
  sVar8 = 0;
  pbVar13 = __s2;
  if (local_3c != 0 && local_3c != 0x3d) {
    do {
      pbVar13 = pbVar13 + 1;
    } while (*pbVar13 != 0 && *pbVar13 != 0x3d);
    sVar8 = (int)pbVar13 - (int)__s2;
  }
  pcVar6 = (char *)*param_4;
  piVar14 = (int *)local_60;
  local_44 = param_1;
  local_38 = param_3;
  local_34 = param_2;
  local_30 = pcVar6;
  local_2c = param_4;
  if (pcVar6 != (char *)0x0) {
    pcVar10 = (char *)0x0;
    local_4c = param_4;
    while( true ) {
      iVar2 = strncmp(pcVar6,(char *)__s2,sVar8);
      if ((iVar2 == 0) && (sVar3 = strlen(pcVar6), sVar3 == sVar8)) goto LAB_41df668e;
      param_4 = param_4 + 4;
      pcVar6 = (char *)*param_4;
      if (pcVar6 == (char *)0x0) break;
      pcVar10 = pcVar10 + 1;
    }
    local_58 = (uint)(pcVar10 + 8) & 0xfffffff8;
    local_48 = (char *)0xffffffff;
    __s = (undefined1 *)0x0;
    local_54 = 0;
    pcVar6 = local_30;
    pcVar1 = (char *)0x0;
    puVar11 = (undefined4 *)0x0;
    puVar12 = local_2c;
    local_50 = pcVar10 + 1;
    local_30 = pcVar10;
    local_2c = (undefined4 *)0x0;
LAB_41df65e2:
    do {
      param_4 = puVar12;
      pcVar10 = pcVar1;
      iVar2 = strncmp(pcVar6,(char *)__s2,sVar8);
      pcVar6 = local_50;
      if (iVar2 == 0) {
        if (puVar11 == (undefined4 *)0x0) {
          pcVar6 = (char *)param_4[4];
          pcVar1 = pcVar10 + 1;
          puVar11 = param_4;
          puVar12 = param_4 + 4;
          local_48 = pcVar10;
          if (pcVar6 == (char *)0x0) break;
          goto LAB_41df65e2;
        }
        if (((((param_6 != 0) || (puVar11[1] != param_4[1])) || (puVar11[2] != param_4[2])) ||
            (puVar11[3] != param_4[3])) && (local_2c == (undefined4 *)0x0)) {
          if (param_8 == 0) {
            local_2c = (undefined4 *)0x1;
            if (__s != (undefined1 *)0x0) {
              __s[(int)pcVar10] = 1;
            }
          }
          else {
            if (__s == (undefined1 *)0x0) {
              iVar2 = __libc_alloca_cutoff(local_50);
              if ((int)pcVar6 < 0x1001 || iVar2 != 0) {
                __s = (undefined1 *)((int)piVar16 + -local_58 + 8);
                piVar16 = (int *)((int)piVar16 + -local_58);
              }
              else {
                __s = malloc((size_t)pcVar6);
                if (__s == (undefined1 *)0x0) {
                  local_2c = (undefined4 *)0x1;
                  goto LAB_41df660c;
                }
                local_54 = 1;
              }
              memset(__s,0,(size_t)local_50);
              __s[(int)local_48] = 1;
            }
            __s[(int)pcVar10] = 1;
          }
        }
      }
LAB_41df660c:
      puVar12 = param_4 + 4;
      pcVar6 = (char *)*puVar12;
      pcVar1 = pcVar10 + 1;
      param_4 = puVar11;
    } while (pcVar6 != (char *)0x0);
    if (local_2c != (undefined4 *)0x0 || __s != (undefined1 *)0x0) {
      if (param_8 != 0) {
        if (local_2c == (undefined4 *)0x0) {
          pcVar10 = local_30 + (int)__s;
          pcVar6 = __s + -1;
          puVar11 = (undefined4 *)local_40[0x17];
          uVar9 = *puVar11;
          uVar4 = dcgettext(&_libc_intl_domainname,
                            "%s: option \'%s%s\' is ambiguous; possibilities:",5);
          uVar5 = *local_34;
          *piVar16 = param_7[5];
          FUN_41db7a90(uVar9,uVar4,uVar5,param_9);
          puVar12 = local_4c;
          do {
            pcVar6 = pcVar6 + 1;
            if (*pcVar6 != '\0') {
              FUN_41db7a90(*puVar11," \'%s%s\'",param_9,*puVar12);
            }
            puVar12 = puVar12 + 4;
          } while (pcVar10 != pcVar6);
          FUN_41db7a90(*puVar11,"\n");
          __s2 = (byte *)param_7[5];
        }
        else {
          uVar9 = *(undefined4 *)local_40[0x17];
          uVar4 = dcgettext(&_libc_intl_domainname,"%s: option \'%s%s\' is ambiguous\n",5);
          uVar5 = *local_34;
          *piVar16 = param_7[5];
          FUN_41db7a90(uVar9,uVar4,uVar5,param_9);
          __s2 = (byte *)param_7[5];
        }
      }
      if (local_54 != 0) {
        free(__s);
      }
      sVar8 = strlen((char *)__s2);
      param_7[2] = 0;
      *param_7 = *param_7 + 1;
      param_7[5] = (int)(__s2 + sVar8);
      return 0x3f;
    }
    pcVar10 = local_48;
    piVar14 = piVar16;
    piVar15 = piVar16;
    if (param_4 != (undefined4 *)0x0) {
LAB_41df668e:
      iVar7 = *param_7;
      param_7[5] = 0;
      iVar2 = iVar7 + 1;
      *param_7 = iVar2;
      if (*pbVar13 == 0) {
        if (param_4[1] == 1) {
          if (local_44 <= iVar2) {
            if (param_8 != 0) {
              uVar9 = *(undefined4 *)local_40[0x17];
              uVar4 = dcgettext(&_libc_intl_domainname,"%s: option \'%s%s\' requires an argument\n",
                                5);
              uVar5 = *local_34;
              *piVar15 = *param_4;
              FUN_41db7a90(uVar9,uVar4,uVar5,param_9);
            }
            param_7[2] = param_4[3];
            if (*local_38 == ':') {
              return 0x3a;
            }
            return 0x3f;
          }
          iVar2 = local_34[iVar2];
          *param_7 = iVar7 + 2;
          param_7[3] = iVar2;
        }
      }
      else {
        if (param_4[1] == 0) {
          if (param_8 != 0) {
            uVar9 = *(undefined4 *)local_40[0x17];
            uVar4 = dcgettext(&_libc_intl_domainname,
                              "%s: option \'%s%s\' doesn\'t allow an argument\n",5);
            uVar5 = *local_34;
            *piVar15 = *param_4;
            FUN_41db7a90(uVar9,uVar4,uVar5,param_9);
          }
          param_7[2] = param_4[3];
          return 0x3f;
        }
        param_7[3] = (int)(pbVar13 + 1);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = pcVar10;
      }
      if ((undefined4 *)param_4[2] == (undefined4 *)0x0) {
        return param_4[3];
      }
      *(undefined4 *)param_4[2] = param_4[3];
      return 0;
    }
  }
  if (((param_6 == 0) || (*(char *)(local_34[*param_7] + 1) == '-')) ||
     (pcVar6 = strchr(local_38,local_3c), pcVar6 == (char *)0x0)) {
    if (param_8 != 0) {
      uVar9 = *(undefined4 *)local_40[0x17];
      uVar4 = dcgettext(&_libc_intl_domainname,"%s: unrecognized option \'%s%s\'\n",5);
      uVar5 = *local_34;
      *piVar14 = param_7[5];
      FUN_41db7a90(uVar9,uVar4,uVar5,param_9);
    }
    uVar4 = 0x3f;
    param_7[5] = 0;
    param_7[2] = 0;
    *param_7 = *param_7 + 1;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
