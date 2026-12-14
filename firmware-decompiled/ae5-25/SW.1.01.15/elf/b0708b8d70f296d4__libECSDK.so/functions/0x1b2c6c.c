// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、FUN_001b2bf0、memcpy、thunk_FUN_001af08c、FUN_001af000，使用字符串 "https"，并访问全局量 DAT_003624dc，根据条件分支处理。
// 名称：FUN_001b2c6c
// 地址：0x1b2c6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b2c6c(byte *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  size_t sVar4;
  byte *pbVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  char **ppcVar10;
  int iVar11;
  byte *__s;
  byte *pbVar12;
  byte *pbVar13;
  char *local_70;
  char local_65;
  char *local_64;
  char *local_60;
  char *local_5c [2];
  char acStack_54 [48];

  if (param_1 == (byte *)0x0) {
    return 3;
  }
  sVar4 = strlen((char *)param_1);
  if (8000000 < sVar4) {
    return 3;
  }
  iVar11 = sVar4 + 1;
  pbVar5 = (byte *)(*DAT_003624dc)(iVar11 * 2);
  param_2[10] = (int)pbVar5;
  if (pbVar5 == (byte *)0x0) {
    return 7;
  }
  local_70 = acStack_54;
  pbVar5[iVar11] = 0;
  __s = pbVar5 + iVar11;
  iVar11 = FUN_001b2bf0(param_1,local_70,0x29);
  pbVar12 = pbVar5;
  if (iVar11 == 0) {
    *pbVar5 = 0;
    if ((param_3 & 0x204) == 0) {
      return 3;
    }
    local_70 = (char *)0x0;
    if ((param_3 & 4) != 0) {
      local_70 = "https";
    }
LAB_001b2ce0:
    bVar1 = *param_1;
    pbVar13 = param_1;
    if ((bVar1 == 0) || ((bVar1 & 0xef) == 0x2f || bVar1 == 0x23)) {
LAB_001b2d10:
      if ((param_3 & 0x400) == 0) {
        return 3;
      }
    }
    else {
      do {
        pbVar13 = pbVar13 + 1;
        bVar1 = *pbVar13;
        if (bVar1 == 0) break;
      } while ((bVar1 & 0xef) != 0x2f && bVar1 != 0x23);
      sVar4 = (int)pbVar13 - (int)param_1;
      if (sVar4 == 0) goto LAB_001b2d10;
      memcpy(__s,param_1,sVar4);
      __s[sVar4] = 0;
    }
    if (((uint)(local_70 == (char *)0x0) & param_3 >> 9) != 0) {
      iVar11 = thunk_FUN_001af08c(&DAT_002d2498,__s,4);
      if (iVar11 == 0) {
        iVar11 = thunk_FUN_001af08c("dict.",__s,5);
        if (iVar11 == 0) {
          iVar11 = thunk_FUN_001af08c("ldap.",__s,5);
          if (iVar11 == 0) {
            iVar11 = thunk_FUN_001af08c("imap.",__s,5);
            if (iVar11 == 0) {
              iVar11 = thunk_FUN_001af08c("smtp.",__s,5);
              if (iVar11 == 0) {
                iVar11 = thunk_FUN_001af08c("pop3.",__s,5);
                if (iVar11 == 0) {
                  local_70 = "http";
                }
                else {
                  local_70 = "pop3";
                }
              }
              else {
                local_70 = "smtp";
              }
            }
            else {
              local_70 = "imap";
            }
          }
          else {
            local_70 = "ldap";
          }
        }
        else {
          local_70 = "dict";
        }
      }
      else {
        local_70 = "ftp";
      }
    }
    sVar4 = strlen((char *)pbVar13);
    memcpy(pbVar5,pbVar13,sVar4);
    pbVar5[sVar4] = 0;
    iVar11 = (*DAT_003624e8)(local_70);
    *param_2 = iVar11;
    if (iVar11 == 0) {
      return 7;
    }
  }
  else {
    sVar4 = strlen(local_70);
    iVar11 = FUN_001af000(local_70,"file");
    if (iVar11 == 0) {
      *pbVar5 = 0;
      if (param_1 + sVar4 + 1 == (byte *)0x0) {
        return 3;
      }
      if (param_1[sVar4 + 1] != 0x2f) {
        return 3;
      }
      iVar11 = 0;
      param_1 = param_1 + sVar4 + 1;
      while( true ) {
        param_1 = param_1 + 1;
        iVar11 = iVar11 + 1;
        if ((param_1 == (byte *)0x0) || (*param_1 != 0x2f)) break;
        if (iVar11 == 4) {
          return 3;
        }
      }
      if (iVar11 == 4) {
        return 3;
      }
      iVar11 = FUN_001aa208(local_70);
      if ((iVar11 == 0) && ((param_3 & 8) == 0)) {
        return 5;
      }
      iVar11 = FUN_001b2a8c(local_70);
      if (iVar11 != 0) {
        return 3;
      }
      goto LAB_001b2ce0;
    }
    strcpy((char *)pbVar5,(char *)(param_1 + 5));
    iVar11 = (*DAT_003624e8)("file");
    *param_2 = iVar11;
    if (iVar11 == 0) {
      return 7;
    }
    uVar9 = (uint)*pbVar5;
    if (uVar9 == 0x2f) {
      uVar9 = (uint)pbVar5[1];
      if (uVar9 == 0x2f) {
        pbVar12 = pbVar5 + 2;
        if (pbVar5[2] != 0x2f) {
          uVar9 = pbVar5[2] & 0xffffffdf;
          if (((uVar9 - 0x41 < 0x1a) && (pbVar5[3] == 0x3a || pbVar5[3] == 0x7c)) &&
             (bVar1 = pbVar5[4], bVar1 == 0 || (bVar1 == 0x2f || bVar1 == 0x5c))) goto LAB_001b2f62;
          iVar11 = thunk_FUN_001af08c("localhost/",pbVar12,10);
          if ((iVar11 == 0) && (iVar11 = thunk_FUN_001af08c("127.0.0.1/",pbVar12,10), iVar11 == 0))
          {
            return 3;
          }
          uVar9 = (uint)pbVar5[0xb];
          pbVar12 = pbVar5 + 0xb;
          if (uVar9 != 0x2f) goto LAB_001b2f5e;
        }
        uVar9 = (uint)pbVar12[1];
      }
      if (0x19 < (uVar9 & 0xffffffdf) - 0x41) goto LAB_001b30a4;
      if (pbVar12[2] == 0x7c || pbVar12[2] == 0x3a) {
        bVar1 = pbVar12[3];
        goto LAB_001b2f7c;
      }
LAB_001b2f94:
      __s = (byte *)0x0;
      iVar11 = *param_2;
    }
    else {
LAB_001b2f5e:
      uVar9 = uVar9 & 0xffffffdf;
LAB_001b2f62:
      if (uVar9 - 0x41 < 0x1a) {
        if (pbVar12[1] == 0x7c || pbVar12[1] == 0x3a) {
          bVar1 = pbVar12[2];
LAB_001b2f7c:
          if (bVar1 == 0 || (bVar1 == 0x5c || bVar1 == 0x2f)) {
            return 3;
          }
        }
        goto LAB_001b2f94;
      }
LAB_001b30a4:
      iVar11 = *param_2;
      __s = (byte *)0x0;
    }
  }
  iVar11 = FUN_001aa208(iVar11);
  iVar6 = FUN_001b2a8c(pbVar12);
  if (iVar6 != 0) {
    return 3;
  }
  if (((param_3 & 0x80) == 0) || (*pbVar12 == 0)) {
    bVar2 = false;
  }
  else {
    sVar4 = strlen((char *)pbVar12);
    pbVar5 = (byte *)(*DAT_003624dc)(sVar4 * 3);
    if (pbVar5 == (byte *)0x0) {
      return 7;
    }
    FUN_001b2a00(pbVar5,pbVar12,1);
    param_2[0xb] = (int)pbVar5;
    bVar2 = true;
    pbVar12 = pbVar5;
  }
  pcVar8 = strchr((char *)pbVar12,0x23);
  if (pcVar8 != (char *)0x0) {
    *pcVar8 = '\0';
    if (pcVar8[1] != '\0') {
      iVar6 = (*DAT_003624e8)(pcVar8 + 1);
      param_2[9] = iVar6;
      if (iVar6 == 0) {
        return 7;
      }
    }
  }
  pcVar8 = strchr((char *)pbVar12,0x3f);
  if (pcVar8 != (char *)0x0) {
    *pcVar8 = '\0';
    iVar6 = (*DAT_003624e8)(pcVar8 + 1);
    param_2[8] = iVar6;
    if (iVar6 == 0) {
      return 7;
    }
  }
  if (*pbVar12 != 0) {
    if ((param_3 & 0x10) == 0) {
      pbVar5 = (byte *)FUN_001b42a4(pbVar12);
      if (pbVar5 == (byte *)0x0) {
        return 7;
      }
      iVar6 = strcmp((char *)pbVar5,(char *)pbVar12);
      if (iVar6 == 0) {
        (*DAT_003624e0)(pbVar5);
        goto LAB_001b2fa0;
      }
      if (bVar2) {
        (*DAT_003624e0)(param_2[0xb]);
      }
LAB_001b30e0:
      param_2[7] = (int)pbVar5;
    }
    else {
LAB_001b2fa0:
      pbVar5 = pbVar12;
      if (bVar2) goto LAB_001b30e0;
      iVar6 = (*DAT_003624e8)(pbVar12);
      param_2[7] = iVar6;
      if (iVar6 == 0) {
        return 7;
      }
    }
    param_2[0xb] = 0;
  }
  if (__s == (byte *)0x0) goto LAB_001b2ef8;
  local_64 = (char *)FUN_001b2a8c(__s);
  if (local_64 != (char *)0x0) {
    return 3;
  }
  local_60 = local_64;
  local_5c[0] = local_64;
  pcVar8 = strchr((char *)__s,0x40);
  if (pcVar8 == (char *)0x0) {
    (*DAT_003624e0)();
    (*DAT_003624e0)(local_60);
    (*DAT_003624e0)(local_5c[0]);
    pbVar5 = __s;
  }
  else {
    pbVar5 = (byte *)(pcVar8 + 1);
    if (iVar11 == 0) {
      ppcVar10 = (char **)0x0;
    }
    else {
      ppcVar10 = (char **)0x0;
      if ((*(uint *)(iVar11 + 0x44) & 0x400) != 0) {
        ppcVar10 = local_5c;
      }
    }
    iVar11 = FUN_001aa3ec(__s,(int)pcVar8 - (int)__s,&local_64,&local_60,ppcVar10);
    if (iVar11 != 0) {
      iVar11 = 3;
LAB_001b31be:
      (*DAT_003624e0)(local_64);
      (*DAT_003624e0)(local_60);
      (*DAT_003624e0)(local_5c[0]);
      return iVar11;
    }
    if (local_64 != (char *)0x0) {
      if ((param_3 & 0x20) != 0) {
        iVar11 = 8;
        goto LAB_001b31be;
      }
      param_2[1] = (int)local_64;
    }
    if (local_60 != (char *)0x0) {
      param_2[2] = (int)local_60;
    }
    if (local_5c[0] != (char *)0x0) {
      param_2[3] = (int)local_5c[0];
    }
  }
  iVar11 = __isoc99_sscanf(pbVar5,"[%*45[0123456789abcdefABCDEF:.]%c%n",&local_65,&local_64);
  pcVar8 = local_64;
  if (iVar11 == 1) {
    if (local_65 != ']') {
      if (local_65 != '%') {
        return 3;
      }
      iVar11 = __isoc99_sscanf(pbVar5 + (int)local_64,"%*[^]]%c%n",&local_65,&local_64);
      if (iVar11 != 1) {
        return 3;
      }
      if (local_65 != ']') {
        return 3;
      }
      pcVar8 = pcVar8 + (int)local_64;
    }
    pcVar8 = pcVar8 + (int)pbVar5;
    if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
      if (*pcVar8 != ':') {
        return 3;
      }
      goto LAB_001b3078;
    }
  }
  else {
    pcVar8 = strchr((char *)pbVar5,0x3a);
    if (pcVar8 != (char *)0x0) {
LAB_001b3078:
      if (pcVar8[1] == '\0') {
        *pcVar8 = '\0';
      }
      else {
        iVar11 = FUN_001a0fc0();
        if (((iVar11 == 0) || (lVar7 = strtol(pcVar8 + 1,&local_60,10), 0xfffe < lVar7 - 1U)) ||
           (*local_60 != '\0')) {
          return 4;
        }
        *pcVar8 = '\0';
        *local_60 = '\0';
        FUN_00195738(local_5c,7,"%ld",lVar7);
        param_2[0xc] = lVar7;
        iVar11 = (*DAT_003624e8)(local_5c);
        param_2[6] = iVar11;
        if (iVar11 == 0) {
          return 7;
        }
      }
    }
  }
  if (((*pbVar5 != 0) || ((param_3 & 0x400) == 0)) &&
     (iVar11 = FUN_001b2ab0(param_2 + 5,pbVar5), iVar11 != 0)) {
    return iVar11;
  }
  iVar11 = (*DAT_003624e8)(pbVar5);
  param_2[4] = iVar11;
  if (iVar11 == 0) {
    return 7;
  }
LAB_001b2ef8:
  (*DAT_003624e0)(param_2[10]);
  pcVar3 = DAT_003624e0;
  param_2[10] = 0;
  (*pcVar3)(param_2[0xb]);
  param_2[0xb] = 0;
  return 0;
}
