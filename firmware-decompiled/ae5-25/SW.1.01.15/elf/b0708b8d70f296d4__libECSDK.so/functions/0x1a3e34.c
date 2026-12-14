// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 time、strncmp、strchr、strtok_r、strlen，使用字符串 "#HttpOnly_"，并访问全局量 DAT_003624ec，按多分支选择处理路径。
// 名称：FUN_001a3e34
// 地址：0x1a3e34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_001a3e34(undefined4 param_1,int param_2,char *param_3,int param_4,char *param_5,
                  char *param_6,char *param_7,char param_8)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  void *__dest;
  byte *pbVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  bool bVar16;
  int *piVar17;
  int iVar18;
  size_t sVar19;
  int *piVar20;
  bool bVar21;
  char *local_2048;
  undefined1 auStack_202c [4];
  char local_2028 [4095];
  byte bStack_1029;
  undefined4 local_1028;

  uVar5 = time((time_t *)0x0);
  piVar6 = (int *)(*DAT_003624ec)(1,0x40);
  if (piVar6 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 == (char *)0x0) {
    local_1028 = param_3;
    iVar7 = strncmp(param_5,"#HttpOnly_",10);
    if (iVar7 == 0) {
      param_5 = param_5 + 10;
      *(undefined1 *)((int)piVar6 + 0x32) = 1;
    }
    if (*param_5 != '#') {
      pcVar8 = strchr(param_5,0xd);
      if (pcVar8 != (char *)0x0) {
        *pcVar8 = '\0';
      }
      pcVar8 = strchr(param_5,10);
      if (pcVar8 != (char *)0x0) {
        *pcVar8 = '\0';
      }
      pcVar8 = strtok_r(param_5,"\t",(char **)&local_1028);
      if (pcVar8 != (char *)0x0) {
        iVar7 = 0;
LAB_001a3ef8:
        switch(iVar7) {
        case 0:
          if (*pcVar8 == '.') {
            pcVar8 = pcVar8 + 1;
          }
          iVar7 = (*DAT_003624e8)(pcVar8);
          piVar6[5] = iVar7;
          bVar21 = iVar7 == 0;
          pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
          if (pcVar8 != (char *)0x0 && iVar7 != 0) goto switchD_001a3f00_caseD_1;
          iVar7 = 1;
          bVar16 = !bVar21;
          goto LAB_001a4664;
        case 1:
          goto switchD_001a3f00_caseD_1;
        case 2:
          goto switchD_001a3f00_caseD_2;
        case 3:
          goto switchD_001a3f00_caseD_3;
        case 4:
          goto switchD_001a3f00_caseD_4;
        case 5:
          goto switchD_001a3f00_caseD_5;
        case 6:
          goto LAB_001a4286;
        default:
          goto switchD_001a3f00_default;
        }
      }
      goto LAB_001a42d4;
    }
LAB_001a42e8:
    (*DAT_003624e0)(piVar6);
    return (int *)0x0;
  }
  sVar15 = strlen(param_5);
  if (5000 < sVar15) goto LAB_001a42e8;
  pcVar8 = strchr(param_5,0x3b);
  cVar1 = *param_5;
  while ((cVar1 != '\0' && (cVar1 == ' ' || cVar1 == '\t'))) {
    param_5 = param_5 + 1;
    cVar1 = *param_5;
  }
  local_2048 = (char *)0x0;
LAB_001a3f66:
  local_1028 = (char *)((uint)local_1028 & 0xffffff00);
  local_2028[0] = '\0';
  iVar7 = __isoc99_sscanf(param_5,&DAT_002d0194,local_2028,&local_1028);
  if (iVar7 < 1) goto LAB_001a4060;
  sVar15 = strlen((char *)&local_1028);
  uVar9 = strlen(local_2028);
  param_5 = param_5 + uVar9;
  sVar19 = sVar15;
  if (sVar15 < 0xfff) {
    sVar19 = uVar9;
  }
  if ((0xffe < sVar19) || (0x1000 < sVar15 + uVar9)) {
    FUN_001a3a7c(piVar6);
    FUN_001a9198(param_1,"oversized cookie dropped, name/val %zu + %zu bytes\n",uVar9,sVar15);
    return (int *)0x0;
  }
  cVar1 = *param_5;
  if ((uVar9 != 0) && (cVar3 = param_5[-1], cVar3 == '\t' || cVar3 == ' ')) {
    if (cVar3 != '\0') {
      param_5 = param_5 + -1;
      do {
        param_5 = param_5 + -1;
        cVar3 = *param_5;
        uVar9 = uVar9 - 1;
        if ((cVar3 == '\0') || (cVar3 != '\t' && cVar3 != ' ')) break;
      } while (uVar9 != 0);
    }
    local_2028[uVar9] = '\0';
  }
  if (sVar15 == 0) {
LAB_001a3fee:
    sVar15 = 0;
  }
  else {
    sVar19 = sVar15 - 1;
    bVar2 = *(byte *)((int)&local_1028 + sVar19);
    if (bVar2 == 0x20 || bVar2 == 9) {
      pbVar11 = (byte *)((int)&local_1028 + sVar19);
      sVar15 = sVar19;
      while( true ) {
        *pbVar11 = 0;
        if (sVar15 == 0) break;
        pbVar11 = pbVar11 + -1;
        if (*pbVar11 != 9 && *pbVar11 != 0x20) goto LAB_001a3ff0;
        sVar15 = sVar15 - 1;
      }
      goto LAB_001a3fee;
    }
  }
LAB_001a3ff0:
  uVar13 = (uint)local_1028 & 0xff;
  pbVar11 = (byte *)&local_1028;
  while ((uVar13 != 0 && (uVar13 == 9 || uVar13 == 0x20))) {
    pbVar11 = pbVar11 + 1;
    uVar13 = (uint)*pbVar11;
  }
  if (((3 < uVar9) && (local_2028[0] == '_')) && (local_2028[1] == '_')) {
    iVar7 = FUN_001af08c("__Secure-",local_2028,9);
    if (iVar7 == 0) {
      iVar7 = FUN_001af08c("__Host-",local_2028,7);
      if (iVar7 != 0) {
        *(byte *)(piVar6 + 0xe) = *(byte *)(piVar6 + 0xe) | 2;
      }
    }
    else {
      *(byte *)(piVar6 + 0xe) = *(byte *)(piVar6 + 0xe) | 1;
    }
  }
  if (piVar6[1] != 0) {
    if (sVar15 == 0) {
      iVar7 = FUN_001af000("secure",local_2028);
      if (iVar7 == 0) {
        iVar7 = FUN_001af000("httponly",local_2028);
        if (iVar7 == 0) {
          if (cVar1 == '=') goto LAB_001a401a;
        }
        else {
          *(undefined1 *)((int)piVar6 + 0x32) = 1;
        }
      }
      else {
        if ((param_8 == '\0') &&
           (pcVar10 = (char *)(uint)*(byte *)(param_2 + 0x404), pcVar10 != (char *)0x0))
        goto LAB_001a43ae;
        *(undefined1 *)(piVar6 + 0xc) = 1;
      }
      goto LAB_001a4060;
    }
LAB_001a401a:
    iVar7 = FUN_001af000(&DAT_002d01f8,local_2028);
    if (iVar7 == 0) {
      iVar7 = FUN_001af000("domain",local_2028);
      if (iVar7 == 0) {
        iVar7 = FUN_001af000("version",local_2028);
        if (iVar7 == 0) {
          iVar7 = FUN_001af000("max-age",local_2028);
          if (iVar7 == 0) {
            iVar7 = FUN_001af000("expires",local_2028);
            if (iVar7 == 0) goto LAB_001a4060;
            (*DAT_003624e0)(piVar6[8]);
            iVar7 = (*DAT_003624e8)(pbVar11);
            piVar6[8] = iVar7;
          }
          else {
            (*DAT_003624e0)(piVar6[0xb]);
            iVar7 = (*DAT_003624e8)(pbVar11);
            piVar6[0xb] = iVar7;
          }
        }
        else {
          (*DAT_003624e0)(piVar6[10]);
          iVar7 = (*DAT_003624e8)(pbVar11);
          piVar6[10] = iVar7;
        }
        goto joined_r0x001a4b54;
      }
      if (*pbVar11 == 0x2e) {
        pbVar11 = pbVar11 + 1;
      }
      pcVar10 = strchr((char *)pbVar11,0x2e);
      if ((pcVar10 == (char *)0x0) && (iVar7 = FUN_001af000(pbVar11,"localhost"), iVar7 == 0)) {
        param_6 = ":";
LAB_001a49b2:
        iVar7 = inet_pton(2,param_6,auStack_202c);
        if (iVar7 == 0) {
          iVar7 = FUN_001a3bec(pbVar11,param_6);
          if (iVar7 != 0) goto LAB_001a49de;
        }
        else {
          iVar7 = strcmp((char *)pbVar11,param_6);
          if (iVar7 == 0) goto LAB_001a479a;
        }
        FUN_001a9198(param_1,"skipped cookie with bad tailmatch domain: %s\n",pbVar11);
        local_2048 = param_3;
      }
      else {
        if (param_6 != (char *)0x0) goto LAB_001a49b2;
        iVar7 = inet_pton(2,(char *)pbVar11,auStack_202c);
        if (iVar7 != 0) {
LAB_001a479a:
          (*DAT_003624e0)(piVar6[5]);
          iVar7 = (*DAT_003624e8)(pbVar11);
          piVar6[5] = iVar7;
          goto joined_r0x001a4b54;
        }
LAB_001a49de:
        (*DAT_003624e0)(piVar6[5]);
        iVar7 = (*DAT_003624e8)(pbVar11);
        piVar6[5] = iVar7;
        if (iVar7 == 0) goto LAB_001a47b6;
        *(undefined1 *)(piVar6 + 9) = 1;
      }
    }
    else {
      (*DAT_003624e0)(piVar6[3]);
      iVar7 = (*DAT_003624e8)(pbVar11);
      piVar6[3] = iVar7;
      if (iVar7 == 0) goto LAB_001a47b6;
      (*DAT_003624e0)(piVar6[4]);
      iVar7 = FUN_001a3c30(piVar6[3]);
      piVar6[4] = iVar7;
joined_r0x001a4b54:
      if (iVar7 == 0) goto LAB_001a47b6;
    }
LAB_001a4060:
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) goto LAB_001a40aa;
    param_5 = pcVar8 + 1;
    cVar1 = pcVar8[1];
    while (cVar1 != '\0') {
      if (cVar1 != ' ' && cVar1 != '\t') {
        pcVar8 = strchr(param_5,0x3b);
        if (pcVar8 != (char *)0x0) goto LAB_001a3f66;
        pcVar8 = (char *)__rawmemchr(param_5,0);
        if (pcVar8 == (char *)0x0) goto LAB_001a40aa;
        goto LAB_001a3f66;
      }
      param_5 = param_5 + 1;
      cVar1 = *param_5;
    }
    pcVar8 = strchr(param_5,0x3b);
    if (pcVar8 == (char *)0x0) goto LAB_001a40aa;
    goto LAB_001a3f66;
  }
  if (cVar1 == '=') {
    iVar7 = (*DAT_003624e8)(local_2028);
    pcVar4 = DAT_003624e8;
    piVar6[1] = iVar7;
    iVar7 = (*pcVar4)(pbVar11);
    pcVar10 = (char *)(uint)(iVar7 == 0);
    piVar6[2] = iVar7;
    if (piVar6[1] == 0) {
      pcVar10 = (char *)0x1;
    }
    if (pcVar10 == (char *)0x0) goto LAB_001a4060;
  }
  else {
LAB_001a47b6:
    pcVar10 = param_3;
  }
LAB_001a43ae:
  local_2048 = pcVar10;
LAB_001a40aa:
  pcVar8 = (char *)piVar6[0xb];
  if (pcVar8 == (char *)0x0) {
    if (piVar6[8] != 0) {
      iVar7 = FUN_001b0a84(piVar6[8],0);
      iVar14 = iVar7 >> 0x1f;
      if (iVar7 == 0) {
LAB_001a447c:
        piVar6[6] = 1;
        piVar6[7] = 0;
      }
      else {
        if (iVar14 < 0) {
          iVar7 = 0;
          iVar14 = 0;
        }
        piVar6[6] = iVar7;
        piVar6[7] = iVar14;
      }
    }
  }
  else {
    if (*pcVar8 == '\"') {
      pcVar8 = pcVar8 + 1;
    }
    iVar7 = FUN_001b0928(pcVar8,0,10,piVar6 + 6);
    if (iVar7 == 1) {
      piVar6[6] = -1;
      piVar6[7] = 0x7fffffff;
    }
    else if (iVar7 == 0) {
      uVar9 = piVar6[6];
      iVar7 = piVar6[7];
      if (uVar9 == 0 && iVar7 == 0) goto LAB_001a447c;
      iVar14 = 0x7fffffff - ((int)uVar5 >> 0x1f);
      bVar21 = -uVar5 - 1 < uVar9;
      if ((int)((iVar14 - iVar7) - (uint)bVar21) < 0 ==
          (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)bVar21))) {
        piVar6[6] = uVar9 + uVar5;
        piVar6[7] = ((int)uVar5 >> 0x1f) + iVar7 + (uint)CARRY4(uVar9,uVar5);
      }
      else {
        piVar6[6] = -1;
        piVar6[7] = 0x7fffffff;
      }
    }
  }
  if (local_2048 != (char *)0x0) goto LAB_001a42d4;
  if (piVar6[5] == 0 && param_6 != (char *)0x0) {
    iVar7 = (*DAT_003624e8)(param_6);
    piVar6[5] = iVar7;
    if (iVar7 == 0) goto LAB_001a42d4;
  }
  if (piVar6[3] == 0 && param_7 != (char *)0x0) {
    pcVar8 = strchr(param_7,0x3f);
    if (pcVar8 == (char *)0x0) {
      pcVar8 = strrchr(param_7,0x2f);
    }
    else {
      pcVar8 = (char *)FUN_001b1384(param_7,0x2f,(int)pcVar8 - (int)param_7);
    }
    if (pcVar8 != (char *)0x0) {
      __dest = (void *)(*DAT_003624dc)(pcVar8 + (2 - (int)param_7));
      piVar6[3] = (int)__dest;
      if (__dest == (void *)0x0) goto LAB_001a42d4;
      memcpy(__dest,param_7,(size_t)(pcVar8 + (1 - (int)param_7)));
      (pcVar8 + (1 - (int)param_7))[piVar6[3]] = '\0';
      iVar7 = FUN_001a3c30(piVar6[3]);
      piVar6[4] = iVar7;
      if (iVar7 == 0) goto LAB_001a42d4;
    }
  }
  iVar7 = piVar6[1];
joined_r0x001a4408:
  if (iVar7 == 0) {
LAB_001a42d4:
    FUN_001a3a7c(piVar6);
    return (int *)0x0;
  }
LAB_001a440c:
  uVar5 = (uint)*(byte *)(piVar6 + 0xe);
  if ((int)(uVar5 << 0x1f) < 0) {
    if ((char)piVar6[0xc] == '\0') goto LAB_001a4932;
    if ((int)(uVar5 << 0x1e) < 0) goto LAB_001a4424;
  }
  else if ((int)(uVar5 << 0x1e) < 0) {
    if ((char)piVar6[0xc] == '\0') goto LAB_001a442e;
LAB_001a4424:
    pcVar8 = (char *)piVar6[3];
    if ((((pcVar8 == (char *)0x0) || (*pcVar8 != '/')) || (pcVar8[1] != '\0')) ||
       ((char)piVar6[9] != '\0')) {
LAB_001a442e:
      FUN_001a3a7c(piVar6);
      return (int *)0x0;
    }
  }
  if (((*(char *)(param_2 + 0x404) != '\0') || (*(char *)(param_2 + 0x40c) == '\0')) ||
     (piVar6[7] != 0 || piVar6[6] != 0)) {
    iVar7 = *(int *)(param_2 + 0x410);
    *(char *)((int)piVar6 + 0x31) = *(char *)(param_2 + 0x404);
    iVar7 = iVar7 + 1;
    *(int *)(param_2 + 0x410) = iVar7;
    piVar6[0xd] = iVar7;
    if (param_4 == 0) {
      FUN_001a3ae0(param_2);
    }
    iVar7 = FUN_001a3dc4(piVar6[5]);
    piVar20 = *(int **)(param_2 + iVar7 * 4);
    if (piVar20 != (int *)0x0) {
      do {
        iVar7 = FUN_001af000(piVar20[1],piVar6[1]);
        if (iVar7 == 0) {
LAB_001a44ea:
          piVar17 = (int *)*piVar20;
        }
        else {
          if (piVar20[5] != 0) {
            if (((piVar6[5] != 0) && (iVar7 = FUN_001af000(), iVar7 != 0)) &&
               ((char)piVar20[9] == (char)piVar6[9])) goto LAB_001a450c;
            goto LAB_001a44ea;
          }
          if (piVar6[5] != 0) goto LAB_001a44ea;
LAB_001a450c:
          pcVar8 = (char *)piVar20[4];
          iVar7 = piVar6[4];
          if (pcVar8 != (char *)0x0) {
            if (iVar7 == 0) goto LAB_001a44ea;
            if (((char)piVar20[0xc] == '\0') || (param_8 != '\0' || (char)piVar6[0xc] != '\0')) {
              iVar7 = FUN_001af000();
              if (iVar7 == 0) goto LAB_001a44ea;
            }
            else {
              pcVar10 = strchr(pcVar8 + 1,0x2f);
              sVar15 = (int)pcVar10 - (int)pcVar8;
              if (pcVar10 == (char *)0x0) {
                sVar15 = strlen(pcVar8);
              }
              iVar7 = FUN_001af08c(pcVar8,iVar7,sVar15);
              if (iVar7 != 0) goto LAB_001a442e;
            }
LAB_001a4532:
            if ((*(char *)((int)piVar6 + 0x31) != '\0') || (*(char *)((int)piVar20 + 0x31) == '\0'))
            {
              iVar7 = piVar20[0xd];
              *piVar6 = *piVar20;
              piVar6[0xd] = iVar7;
              (*DAT_003624e0)(piVar20[1]);
              (*DAT_003624e0)(piVar20[2]);
              (*DAT_003624e0)(piVar20[5]);
              (*DAT_003624e0)(piVar20[3]);
              (*DAT_003624e0)(piVar20[4]);
              (*DAT_003624e0)(piVar20[8]);
              (*DAT_003624e0)(piVar20[10]);
              (*DAT_003624e0)(piVar20[0xb]);
              iVar7 = piVar6[1];
              iVar14 = piVar6[2];
              iVar18 = piVar6[3];
              *piVar20 = *piVar6;
              piVar20[1] = iVar7;
              piVar20[2] = iVar14;
              piVar20[3] = iVar18;
              iVar7 = piVar6[5];
              iVar14 = piVar6[6];
              iVar18 = piVar6[7];
              piVar20[4] = piVar6[4];
              piVar20[5] = iVar7;
              piVar20[6] = iVar14;
              piVar20[7] = iVar18;
              iVar7 = piVar6[9];
              iVar14 = piVar6[10];
              iVar18 = piVar6[0xb];
              piVar20[8] = piVar6[8];
              piVar20[9] = iVar7;
              piVar20[10] = iVar14;
              piVar20[0xb] = iVar18;
              iVar7 = piVar6[0xd];
              iVar14 = piVar6[0xe];
              iVar18 = piVar6[0xf];
              piVar20[0xc] = piVar6[0xc];
              piVar20[0xd] = iVar7;
              piVar20[0xe] = iVar14;
              piVar20[0xf] = iVar18;
              (*DAT_003624e0)(piVar6);
              piVar6 = piVar20;
              do {
                piVar6 = (int *)*piVar6;
              } while (piVar6 != (int *)0x0);
              if (*(char *)(param_2 + 0x404) == '\0') {
                return piVar20;
              }
              FUN_001a9198(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n",
                           "Replaced",piVar20[1],piVar20[2],piVar20[5],piVar20[3]);
              return piVar20;
            }
            goto LAB_001a442e;
          }
          if (iVar7 == 0) goto LAB_001a4532;
          piVar17 = (int *)*piVar20;
        }
        if (piVar17 == (int *)0x0) goto LAB_001a4604;
        piVar20 = piVar17;
      } while( true );
    }
    if (*(char *)(param_2 + 0x404) != '\0') {
      FUN_001a9198(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n","Added",
                   piVar6[1],piVar6[2],piVar6[5],piVar6[3]);
    }
    *(int **)(param_2 + iVar7 * 4) = piVar6;
LAB_001a4634:
    *(int *)(param_2 + 0x408) = *(int *)(param_2 + 0x408) + 1;
    return piVar6;
  }
LAB_001a4932:
  FUN_001a3a7c(piVar6);
  return (int *)0x0;
switchD_001a3f00_caseD_1:
  iVar7 = FUN_001af000(pcVar8,&DAT_002d0160);
  *(bool *)(piVar6 + 9) = iVar7 != 0;
  pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
  if (pcVar8 == (char *)0x0) goto LAB_001a42d4;
switchD_001a3f00_caseD_2:
  iVar7 = strcmp("TRUE",pcVar8);
  pcVar4 = DAT_003624e8;
  if ((iVar7 != 0) && (iVar7 = strcmp("FALSE",pcVar8), iVar7 != 0)) {
    iVar7 = (*pcVar4)(pcVar8);
    piVar6[3] = iVar7;
    if (iVar7 == 0) {
      iVar7 = 3;
LAB_001a4362:
      strtok_r((char *)0x0,"\t",(char **)&local_1028);
      if (iVar7 == 6) {
        iVar7 = (*DAT_003624e8)("");
        piVar6[2] = iVar7;
        FUN_001a3a7c(piVar6);
        return (int *)0x0;
      }
      goto LAB_001a42d4;
    }
    iVar7 = FUN_001a3c30();
    piVar6[4] = iVar7;
    bVar21 = iVar7 == 0;
    pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
    if (pcVar8 != (char *)0x0 && iVar7 != 0) {
switchD_001a3f00_caseD_3:
      bVar21 = false;
      goto LAB_001a41c2;
    }
    iVar7 = 3;
    bVar16 = !bVar21;
LAB_001a4664:
    if (iVar7 == 7) {
      bVar16 = false;
    }
    if (bVar16) goto LAB_001a42d4;
LAB_001a4674:
    if (!bVar21) goto LAB_001a440c;
    goto LAB_001a42d4;
  }
  iVar7 = (*pcVar4)(&DAT_002d0464);
  pcVar4 = DAT_003624e8;
  piVar6[3] = iVar7;
  iVar14 = (*pcVar4)(&DAT_002d0464);
  piVar6[4] = iVar14;
  if (iVar14 == 0) {
    *(undefined1 *)(piVar6 + 0xc) = 0;
    iVar7 = FUN_001af000(pcVar8,&DAT_002d0160);
    if (iVar7 != 0) {
      bVar21 = true;
      goto LAB_001a445e;
    }
    bVar21 = true;
    strtok_r((char *)0x0,"\t",(char **)&local_1028);
    bVar16 = false;
LAB_001a46a6:
    iVar7 = 4;
    goto LAB_001a4664;
  }
  bVar21 = iVar7 == 0;
LAB_001a41c2:
  *(undefined1 *)(piVar6 + 0xc) = 0;
  iVar7 = FUN_001af000(pcVar8,&DAT_002d0160);
  if (iVar7 == 0) {
    pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
    bVar16 = (bool)(bVar21 ^ 1);
    bVar12 = bVar16;
    if (pcVar8 == (char *)0x0) {
      bVar12 = false;
    }
  }
  else {
LAB_001a445e:
    if ((param_8 == '\0') && (*(char *)(param_2 + 0x404) == '\0')) {
      iVar7 = 4;
      goto LAB_001a4362;
    }
    *(undefined1 *)(piVar6 + 0xc) = 1;
    pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
    bVar16 = (bool)(bVar21 ^ 1);
    bVar12 = bVar16;
    if (pcVar8 == (char *)0x0) {
      bVar12 = false;
    }
  }
  if (!bVar12) goto LAB_001a46a6;
switchD_001a3f00_caseD_4:
  iVar7 = FUN_001b0928(pcVar8,0,10,piVar6 + 6);
  bVar21 = iVar7 != 0;
  pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
  if (iVar7 != 0 || pcVar8 == (char *)0x0) {
    iVar7 = 5;
    bVar16 = !bVar21;
    goto LAB_001a4664;
  }
switchD_001a3f00_caseD_5:
  iVar7 = (*DAT_003624e8)(pcVar8);
  piVar6[1] = iVar7;
  if (iVar7 == 0) {
    iVar7 = 6;
    goto LAB_001a4362;
  }
  iVar7 = FUN_001af08c("__Secure-",iVar7,9);
  if (iVar7 == 0) {
    iVar7 = FUN_001af08c("__Host-",piVar6[1],7);
    if (iVar7 == 0) {
      pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
    }
    else {
      *(byte *)(piVar6 + 0xe) = *(byte *)(piVar6 + 0xe) | 2;
      pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
    }
  }
  else {
    *(byte *)(piVar6 + 0xe) = *(byte *)(piVar6 + 0xe) | 1;
    pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
  }
  if (pcVar8 == (char *)0x0) {
    iVar7 = (*DAT_003624e8)("");
    piVar6[2] = iVar7;
    goto joined_r0x001a4408;
  }
LAB_001a4286:
  iVar7 = (*DAT_003624e8)(pcVar8);
  piVar6[2] = iVar7;
  pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
  bVar21 = iVar7 == 0;
  if (pcVar8 == (char *)0x0 || iVar7 == 0) goto LAB_001a4674;
  iVar7 = 7;
switchD_001a3f00_default:
  iVar7 = iVar7 + 1;
  pcVar8 = strtok_r((char *)0x0,"\t",(char **)&local_1028);
  if (pcVar8 == (char *)0x0) goto code_r0x001a42cc;
  goto LAB_001a3ef8;
code_r0x001a42cc:
  if (iVar7 != 7) goto LAB_001a42d4;
  goto LAB_001a440c;
LAB_001a4604:
  if (*(char *)(param_2 + 0x404) != '\0') {
    FUN_001a9198(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld\n","Added",
                 piVar6[1],piVar6[2],piVar6[5],piVar6[3]);
  }
  *piVar20 = (int)piVar6;
  goto LAB_001a4634;
}
