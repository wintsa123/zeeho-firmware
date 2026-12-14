// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001b2bf0、FUN_001b33b0、FUN_001b2c6c、FUN_001b2bb4、FUN_001b2bcc，使用字符串 "//"，并访问全局量 LAB_001b3904，按多分支选择处理路径。
// 名称：FUN_001b3868
// 地址：0x1b3868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b3868(int *param_1,int param_2,char *param_3,uint param_4)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  __int32_t **pp_Var6;
  char *pcVar7;
  char extraout_r2;
  char cVar8;
  uint uVar9;
  char cVar10;
  size_t sVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  bool bVar15;
  uint local_48;
  uint local_44;
  int *local_40;
  char *local_2c [2];

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (char *)0x0) {
    switch(param_2) {
    case 0:
      return 0;
    case 1:
      break;
    case 2:
      param_1 = param_1 + 1;
      break;
    case 3:
      param_1 = param_1 + 2;
      break;
    case 4:
      param_1 = param_1 + 3;
      break;
    case 5:
      param_1 = param_1 + 4;
      break;
    case 6:
      param_1[0xc] = 0;
      param_1 = param_1 + 6;
      break;
    case 7:
      param_1 = param_1 + 7;
      break;
    case 8:
      param_1 = param_1 + 8;
      break;
    case 9:
      param_1 = param_1 + 9;
      break;
    case 10:
      param_1 = param_1 + 5;
      break;
    default:
      goto LAB_001b3904;
    }
    if (*param_1 == 0) {
      return 0;
    }
    (*DAT_003624e0)();
    *param_1 = 0;
    return 0;
  }
  uVar12 = -((int)(param_4 << 0x18) >> 0x1f);
  switch(param_2) {
  case 0:
    iVar5 = FUN_001b2bf0(param_3,0,0x29);
    if ((iVar5 != 0) || (iVar5 = FUN_001b33b0(param_1,0,local_2c,param_4), iVar5 != 0)) {
      iVar5 = (*DAT_003624ec)(0x34,1);
      if (iVar5 == 0) {
        return 7;
      }
      iVar4 = FUN_001b2c6c(param_3,iVar5,param_4);
      if (iVar4 != 0) {
        FUN_001b2bb4(iVar5);
        FUN_001b2bcc(iVar5);
        return iVar4;
      }
      goto LAB_001b3b0a;
    }
    pcVar3 = (char *)(*DAT_003624e8)(local_2c[0]);
    if (pcVar3 == (char *)0x0) goto LAB_001b3ec2;
    pcVar13 = strstr(pcVar3,"//");
    if (pcVar13 == (char *)0x0) {
      pcVar13 = pcVar3;
    }
    else {
      pcVar13 = pcVar13 + 2;
    }
    cVar10 = *param_3;
    if (cVar10 == '/') {
      if (param_3[1] != '/') {
        pcVar14 = strchr(pcVar13,0x2f);
        pcVar7 = strchr(pcVar13,0x3f);
        if (pcVar14 == (char *)0x0) {
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
        }
        else {
          if ((pcVar7 == (char *)0x0) || (pcVar14 <= pcVar7)) {
            pcVar7 = pcVar14;
          }
          *pcVar7 = '\0';
        }
        goto LAB_001b3e4c;
      }
      pcVar7 = param_3 + 2;
      *pcVar13 = '\0';
      param_3 = (char *)FUN_001b298c(pcVar7);
      local_48 = 0;
    }
    else {
      pcVar7 = strchr(pcVar13,0x3f);
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = '\0';
        cVar10 = *param_3;
      }
      if ((cVar10 != '?') && (pcVar7 = strrchr(pcVar13,0x2f), pcVar7 != (char *)0x0)) {
        *pcVar7 = '\0';
        cVar10 = *param_3;
      }
      pcVar13 = strchr(pcVar13,0x2f);
      if (pcVar13 == (char *)0x0) {
        pcVar13 = (char *)0x0;
        if (cVar10 != '.') goto LAB_001b3e4c;
LAB_001b3efe:
        if (((param_3[1] == '/') && (pcVar7 = param_3 + 2, param_3 = param_3 + 2, *pcVar7 != '.'))
           || (param_3[1] != '.')) goto LAB_001b3e26;
        iVar5 = 0;
        cVar10 = param_3[2];
        pcVar7 = param_3;
        while (param_3 = pcVar7, cVar10 == '/') {
          param_3 = pcVar7 + 3;
          iVar5 = iVar5 + 1;
          if ((*param_3 != '.') || (pcVar7[4] != '.')) break;
          cVar10 = pcVar7[5];
          pcVar7 = param_3;
        }
      }
      else {
        pcVar13 = pcVar13 + 1;
        if (cVar10 == '.') goto LAB_001b3efe;
LAB_001b3e26:
        iVar5 = 0;
      }
      if (pcVar13 != (char *)0x0) {
        while (iVar5 = iVar5 + -1, iVar5 != -1) {
          pcVar7 = strrchr(pcVar13,0x2f);
          if (pcVar7 == (char *)0x0) {
            *pcVar13 = '\0';
            break;
          }
          *pcVar7 = '\0';
        }
      }
LAB_001b3e4c:
      local_48 = 1;
      pcVar7 = param_3;
    }
    cVar10 = *pcVar7;
    if (cVar10 == '\0') {
      iVar5 = 0;
    }
    else {
      bVar15 = true;
      iVar5 = 0;
      pcVar14 = pcVar7;
      do {
        if (pcVar14 < param_3) {
LAB_001b3e86:
          iVar5 = iVar5 + 1;
        }
        else {
          if (cVar10 != ' ') {
            if (cVar10 == '?') {
              bVar15 = false;
            }
            iVar4 = FUN_001b29d8(cVar10);
            if (iVar4 != 0) {
              iVar5 = iVar5 + 2;
            }
            goto LAB_001b3e86;
          }
          if (!bVar15) goto LAB_001b3e86;
          iVar5 = iVar5 + 3;
        }
        pcVar14 = pcVar14 + 1;
        cVar10 = *pcVar14;
      } while (cVar10 != '\0');
    }
    sVar2 = strlen(pcVar3);
    __dest = (void *)(*DAT_003624dc)(iVar5 + sVar2 + 2);
    if (__dest == (void *)0x0) {
      (*DAT_003624e0)(pcVar3);
LAB_001b3ec2:
      (*DAT_003624e0)(local_2c[0]);
      return 7;
    }
    memcpy(__dest,pcVar3,sVar2);
    if (((*pcVar7 != '/') && ((pcVar13 == (char *)0x0 || (*pcVar13 != '\0')))) && (*pcVar7 != '?'))
    {
      *(undefined1 *)((int)__dest + sVar2) = 0x2f;
      sVar2 = sVar2 + 1;
    }
    FUN_001b2a00((int)__dest + sVar2,pcVar7,local_48);
    (*DAT_003624e0)(pcVar3);
    (*DAT_003624e0)(local_2c[0]);
    iVar5 = (*DAT_003624ec)(0x34,1);
    if (iVar5 == 0) {
      (*DAT_003624e0)(__dest);
      return 7;
    }
    iVar4 = FUN_001b2c6c(__dest,iVar5,param_4);
    if (iVar4 != 0) {
      FUN_001b2bb4(iVar5);
      (*DAT_003624e0)(__dest);
      FUN_001b2bcc(iVar5);
      return iVar4;
    }
    (*DAT_003624e0)(__dest);
LAB_001b3b0a:
    FUN_001b2950(iVar5,param_1);
    return 0;
  case 1:
    uVar9 = strlen(param_3);
    if (0x28 < uVar9) {
      return 3;
    }
    if ((param_4 & 8) == 0) {
      iVar5 = FUN_001aa208(param_3);
      if (iVar5 == 0) {
        return 5;
      }
      uVar9 = strlen(param_3);
    }
    uVar12 = 0;
    local_40 = param_1;
    goto LAB_001b3a2e;
  case 2:
    local_40 = param_1 + 1;
    local_48 = 0;
    bVar15 = false;
    local_44 = 0;
    break;
  case 3:
    local_40 = param_1 + 2;
    local_48 = 0;
    bVar15 = false;
    local_44 = 0;
    break;
  case 4:
    local_40 = param_1 + 3;
    local_48 = 0;
    bVar15 = false;
    local_44 = 0;
    break;
  case 5:
    local_40 = param_1 + 4;
    (*DAT_003624e0)(param_1[5]);
    local_48 = 0;
    param_1[5] = 0;
    bVar15 = false;
    local_44 = 0;
    break;
  case 6:
    uVar12 = strtol(param_3,local_2c,10);
    if (0xfffe < uVar12 - 1) {
      return 4;
    }
    if (*local_2c[0] != '\0') {
      return 3;
    }
    local_40 = param_1 + 6;
    uVar9 = strlen(param_3);
LAB_001b3a2e:
    if (8000000 < uVar9) {
      return 3;
    }
    local_48 = 0;
    goto LAB_001b3a40;
  case 7:
    local_40 = param_1 + 7;
    local_48 = 0;
    local_44 = 0;
    bVar15 = true;
    break;
  case 8:
    local_48 = (param_4 & 0x1ff) >> 8;
    local_40 = param_1 + 8;
    bVar15 = false;
    local_44 = uVar12;
    break;
  case 9:
    local_40 = param_1 + 9;
    local_48 = 0;
    bVar15 = false;
    local_44 = 0;
    break;
  case 10:
    local_40 = param_1 + 5;
    local_48 = 0;
    bVar15 = false;
    local_44 = 0;
    break;
  default:
LAB_001b3904:
    return 9;
  }
  sVar2 = strlen(param_3);
  if (8000000 < sVar2) {
    return 3;
  }
  if (uVar12 == 0) {
LAB_001b3a40:
    local_44 = uVar12;
    pcVar3 = (char *)(*DAT_003624e8)(param_3);
    if (pcVar3 == (char *)0x0) {
      return 7;
    }
    cVar10 = *pcVar3;
    pcVar13 = pcVar3;
    while (cVar10 != '\0') {
      bVar15 = cVar10 == '%';
      cVar10 = pcVar13[1];
      if (bVar15) {
        iVar5 = FUN_001a0ff0();
        if (((iVar5 == 0) || (iVar5 = FUN_001a0ff0(pcVar13[2]), iVar5 == 0)) ||
           ((iVar5 = FUN_001a1060(pcVar13[1]), iVar5 == 0 &&
            (iVar5 = FUN_001a1060(pcVar13[2]), iVar5 == 0)))) {
          cVar10 = pcVar13[1];
          goto LAB_001b3a66;
        }
        pp_Var6 = __ctype_tolower_loc();
        cVar10 = pcVar13[3];
        pcVar13[1] = (char)(*pp_Var6)[(byte)pcVar13[1]];
        pcVar13[2] = (char)(*pp_Var6)[(byte)pcVar13[2]];
        pcVar13 = pcVar13 + 3;
      }
      else {
LAB_001b3a66:
        pcVar13 = pcVar13 + 1;
      }
    }
    goto LAB_001b38b0;
  }
  pcVar3 = (char *)(*DAT_003624dc)(sVar2 * 3 + 1);
  if (pcVar3 == (char *)0x0) {
    return 7;
  }
  cVar10 = *param_3;
  pcVar13 = pcVar3;
  if (local_44 == 0) {
    if (cVar10 == '\0') {
      *pcVar3 = '\0';
      goto LAB_001b38b0;
    }
LAB_001b3c54:
    pcVar13 = param_3;
    uVar12 = local_48;
    pcVar7 = pcVar3;
    do {
      iVar5 = FUN_00195378();
      cVar10 = *pcVar13;
      if (iVar5 == 0) {
        if (cVar10 == '/') {
          if (!bVar15) goto LAB_001b3c80;
          goto LAB_001b3ca8;
        }
        if (cVar10 == '=') {
          if (uVar12 == 0) goto LAB_001b3c80;
          uVar12 = 0;
          goto LAB_001b3ca8;
        }
        if (cVar10 == '+') {
          uVar9 = local_44 & 1;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 != 0) {
          cVar10 = '+';
          goto LAB_001b3ca8;
        }
LAB_001b3c80:
        pcVar14 = pcVar7 + 3;
        FUN_00195738(pcVar7,4,"%%%02x");
      }
      else {
        if (cVar10 == '=') {
          uVar12 = 0;
        }
LAB_001b3ca8:
        pcVar14 = pcVar7 + 1;
        *pcVar7 = cVar10;
      }
      pcVar13 = pcVar13 + 1;
      pcVar7 = pcVar14;
    } while (*pcVar13 != '\0');
    *pcVar14 = '\0';
    if (local_44 == 0) goto LAB_001b38b0;
  }
  else {
    while (cVar10 != '\0') {
      if (cVar10 == ' ') {
        cVar10 = '+';
      }
      *pcVar13 = cVar10;
      param_3 = param_3 + 1;
      pcVar13 = pcVar13 + 1;
      cVar10 = *param_3;
    }
    *pcVar13 = '\0';
    param_3 = (char *)(*DAT_003624e8)(pcVar3);
    if (param_3 == (char *)0x0) {
      (*DAT_003624e0)(pcVar3);
      return 7;
    }
    if (*param_3 != '\0') goto LAB_001b3c54;
    *pcVar3 = '\0';
  }
  local_44 = 0;
  (*DAT_003624e0)(param_3);
LAB_001b38b0:
  if (((local_48 == 0) || (pcVar13 = (char *)param_1[8], pcVar13 == (char *)0x0)) ||
     (sVar2 = strlen(pcVar13), sVar2 == 0)) {
    if (((param_2 == 5) && ((*pcVar3 != '\0' || ((param_4 & 0x400) == 0)))) &&
       (iVar5 = FUN_001b2ab0(param_1 + 5,pcVar3), iVar5 != 0)) {
      (*DAT_003624e0)(pcVar3);
      return 3;
    }
    (*DAT_003624e0)(*local_40);
    *local_40 = (int)pcVar3;
    if (local_44 != 0) {
      param_1[0xc] = local_44;
    }
    return 0;
  }
  sVar1 = strlen(pcVar3);
  cVar10 = pcVar13[sVar2 - 1];
  sVar11 = sVar2;
  if (cVar10 != '&') {
    sVar11 = sVar2 + 1;
  }
  pcVar13 = (char *)(*DAT_003624dc)(sVar1 + sVar11 + 1);
  if (pcVar13 == (char *)0x0) {
    (*DAT_003624e0)(pcVar3);
    return 7;
  }
  strcpy(pcVar13,(char *)param_1[8]);
  cVar8 = extraout_r2;
  if (cVar10 != '&') {
    cVar8 = '&';
  }
  if (cVar10 != '&') {
    pcVar13[sVar2] = cVar8;
  }
  strcpy(pcVar13 + sVar11,pcVar3);
  (*DAT_003624e0)(pcVar3);
  (*DAT_003624e0)(*local_40);
  *local_40 = (int)pcVar13;
  return 0;
}
