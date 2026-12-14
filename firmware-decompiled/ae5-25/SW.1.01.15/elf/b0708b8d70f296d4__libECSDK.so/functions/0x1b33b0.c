// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001aa208、FUN_00195738、strlen、memcpy、FUN_00196590，使用字符串 "https"，并访问全局量 LAB_001b3556，按多分支选择处理路径。
// 名称：FUN_001b33b0
// 地址：0x1b33b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b33b0(int *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  void *__dest;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *local_4c;
  void *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  int local_34;
  char acStack_30 [12];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (int *)0x0) {
    return 2;
  }
  iVar13 = -((int)(param_4 << 0x19) >> 0x1f);
  *param_3 = 0;
  switch(param_2) {
  case 0:
    pcVar14 = (char *)param_1[3];
    pcVar3 = (char *)param_1[6];
    if (*param_1 == 0) {
      if (param_1[4] == 0) {
        return 0xe;
      }
LAB_001b3556:
      if ((param_4 & 4) == 0) {
        return 10;
      }
      pcVar16 = "https";
LAB_001b3568:
      iVar13 = FUN_001aa208(pcVar16);
      if (pcVar3 == (char *)0x0) {
        if ((param_4 & 1) == 0) {
          if (iVar13 != 0) goto LAB_001b358c;
        }
        else if (iVar13 != 0) {
          pcVar3 = acStack_30;
          FUN_00195738(pcVar3,7,"%ld",*(undefined4 *)(iVar13 + 0x3c));
LAB_001b358c:
          if ((*(uint *)(iVar13 + 0x44) & 0x400) == 0) {
            pcVar14 = (char *)0x0;
          }
        }
      }
      else if (iVar13 != 0) {
        if ((*(int *)(iVar13 + 0x3c) == param_1[0xc]) && ((param_4 & 2) != 0)) {
          pcVar3 = (char *)0x0;
        }
        goto LAB_001b358c;
      }
      if (*(char *)param_1[4] == '[') {
        pcVar10 = (char *)param_1[5];
        __dest = (void *)0x0;
        if (pcVar10 != (char *)0x0) {
          sVar6 = strlen((char *)param_1[4]);
          sVar7 = strlen(pcVar10);
          iVar13 = sVar7 + sVar6 + 4;
          __dest = (void *)(*DAT_003624dc)(iVar13);
          if (__dest == (void *)0x0) goto LAB_001b34d0;
          memcpy(__dest,(void *)param_1[4],sVar6 - 1);
          FUN_00195738((int)__dest + (sVar6 - 1),(1 - sVar6) + iVar13,"%%25%s]",param_1[5]);
        }
      }
      else {
        __dest = (void *)0x0;
      }
      pcVar11 = (char *)param_1[1];
      pcVar10 = pcVar11;
      if (pcVar11 == (char *)0x0) {
        pcVar10 = "";
      }
      pcVar17 = (char *)param_1[2];
      if (pcVar17 == (char *)0x0) {
        if (pcVar14 == (char *)0x0) {
          if (pcVar11 == (char *)0x0) {
            pcVar11 = "";
            pcVar14 = "";
            pcVar17 = "";
            local_4c = "";
            local_44 = "";
          }
          else {
            pcVar11 = "";
            pcVar17 = "";
            local_4c = "@";
            pcVar14 = "";
            local_44 = "";
          }
        }
        else {
          local_44 = ";";
          pcVar11 = "";
          pcVar17 = "";
          local_4c = "@";
        }
      }
      else if (pcVar14 == (char *)0x0) {
        pcVar14 = "";
        local_44 = "";
        pcVar11 = ":";
        local_4c = "@";
      }
      else {
        local_44 = ";";
        pcVar11 = ":";
        local_4c = "@";
      }
      if (__dest == (void *)0x0) {
        local_48 = (void *)param_1[4];
      }
      else {
        local_48 = __dest;
      }
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
        local_40 = "";
      }
      else {
        local_40 = ":";
      }
      pcVar5 = (char *)param_1[7];
      if (pcVar5 == (char *)0x0) {
        local_3c = "";
        pcVar5 = "/";
      }
      else if (*pcVar5 == '/') {
        local_3c = "";
      }
      else {
        local_3c = "/";
      }
      pcVar8 = (char *)param_1[8];
      if (pcVar8 == (char *)0x0) {
        pcVar18 = "";
        pcVar8 = "";
      }
      else if (*pcVar8 == '\0') {
        pcVar18 = "";
        pcVar8 = "";
      }
      else {
        pcVar18 = "?";
      }
      pcVar15 = (char *)param_1[9];
      if (pcVar15 == (char *)0x0) {
        pcVar12 = "";
        pcVar15 = "";
      }
      else {
        pcVar12 = "#";
      }
      iVar13 = FUN_00196590("%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",pcVar16,pcVar10,pcVar11,pcVar17,
                            local_44,pcVar14,local_4c,local_48,local_40,pcVar3,local_3c,pcVar5,
                            pcVar18,pcVar8,pcVar12,pcVar15);
      (*DAT_003624e0)(__dest);
    }
    else {
      iVar13 = FUN_001af000("file");
      if (iVar13 == 0) {
        if (param_1[4] == 0) {
          return 0xe;
        }
        pcVar16 = (char *)*param_1;
        if (pcVar16 == (char *)0x0) goto LAB_001b3556;
        goto LAB_001b3568;
      }
      pcVar3 = (char *)param_1[9];
      if (pcVar3 == (char *)0x0) {
        pcVar14 = "";
        pcVar3 = "";
      }
      else {
        pcVar14 = "#";
      }
      iVar13 = FUN_00196590("file://%s%s%s",param_1[7],pcVar14,pcVar3);
    }
    if (iVar13 != 0) {
      *param_3 = iVar13;
      return 0;
    }
    goto LAB_001b34d0;
  case 1:
    iVar4 = 0;
    iVar9 = *param_1;
    iVar13 = 0;
    uVar2 = 10;
    break;
  case 2:
    iVar9 = param_1[1];
    iVar4 = 0;
    uVar2 = 0xb;
    break;
  case 3:
    iVar9 = param_1[2];
    iVar4 = 0;
    uVar2 = 0xc;
    break;
  case 4:
    iVar9 = param_1[3];
    iVar4 = 0;
    uVar2 = 0xd;
    break;
  case 5:
    iVar9 = param_1[4];
    iVar4 = 0;
    uVar2 = 0xe;
    break;
  case 6:
    pcVar3 = (char *)param_1[6];
    if (pcVar3 == (char *)0x0) {
      if ((param_4 & 1) == 0) {
        return 0xf;
      }
      if (*param_1 == 0) {
        return 0xf;
      }
      iVar13 = FUN_001aa208();
      if (iVar13 == 0) {
        return 0xf;
      }
      pcVar3 = acStack_30;
      FUN_00195738(pcVar3,7,"%ld",*(undefined4 *)(iVar13 + 0x3c));
    }
    else if ((((*param_1 != 0) && (iVar13 = FUN_001aa208(), iVar13 != 0)) &&
             (*(int *)(iVar13 + 0x3c) == param_1[0xc])) && ((param_4 & 2) != 0)) {
      return 0xf;
    }
    iVar13 = (*DAT_003624e8)(pcVar3);
    *param_3 = iVar13;
    if (iVar13 != 0) {
      return 0;
    }
    goto LAB_001b34d0;
  case 7:
    if (param_1[7] == 0) {
      iVar4 = (*DAT_003624e8)(&DAT_002d0464);
      param_1[7] = iVar4;
      if (iVar4 == 0) goto LAB_001b34d0;
    }
    iVar4 = (*DAT_003624e8)();
    *param_3 = iVar4;
    if (iVar4 == 0) goto LAB_001b34d0;
    goto joined_r0x001b34fc;
  case 8:
    iVar9 = param_1[8];
    uVar2 = 0x10;
    iVar4 = iVar13;
    break;
  case 9:
    iVar9 = param_1[9];
    uVar2 = 0x11;
    iVar4 = 0;
    break;
  case 10:
    iVar9 = param_1[5];
    uVar2 = 9;
    iVar4 = 0;
    break;
  default:
    return 9;
  }
  if (iVar9 != 0) {
    pcVar3 = (char *)(*DAT_003624e8)(iVar9);
    *param_3 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
LAB_001b34d0:
      uVar2 = 7;
    }
    else {
      if (iVar4 != 0) {
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          if (cVar1 == '+') {
            *pcVar3 = ' ';
          }
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
      }
joined_r0x001b34fc:
      if (iVar13 == 0) {
        return 0;
      }
      iVar13 = FUN_001954e4(0,*param_3,0,&local_34,acStack_30,1);
      (*DAT_003624e0)(*param_3);
      if (iVar13 == 0) {
        *param_3 = local_34;
        return 0;
      }
      uVar2 = 6;
      *param_3 = 0;
    }
  }
  return uVar2;
}
