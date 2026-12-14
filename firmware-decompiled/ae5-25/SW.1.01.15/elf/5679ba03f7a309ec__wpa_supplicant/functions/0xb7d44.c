// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020a34、FUN_0001f814、strstr、atoi、FUN_0001c8f8，使用字符串 "Direct P2P_CONNECT command to %s"，并访问全局量 LAB_000b7fa6，根据条件分支处理。
// 名称：FUN_000b7d44
// 地址：0xb7d44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b7d44(int *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  size_t sVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char *__haystack;
  uint uVar19;
  int *piVar20;
  undefined1 *puVar21;
  uint local_80;
  int local_7c;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [36];

  piVar20 = *(int **)(*param_1 + 100);
  if (piVar20 == (int *)0x0) {
    return -1;
  }
  if (param_1 != piVar20) {
    FUN_00020a34(param_1,2,"Direct P2P_CONNECT command to %s",piVar20 + 0x14);
    piVar20 = *(int **)(*param_1 + 100);
  }
  iVar1 = FUN_0001f814(param_2,auStack_50);
  if (iVar1 != 0) {
    return -1;
  }
  if (param_2[0x11] != ' ') {
    return -1;
  }
  __haystack = param_2 + 0x12;
  pcVar2 = strstr(__haystack," persistent");
  pcVar3 = strstr(__haystack," persistent=");
  if (pcVar3 == (char *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = atoi(pcVar3 + 0xc);
    iVar4 = FUN_0001c8f8(piVar20[0x33],iVar1);
    if (((iVar4 == 0) || (*(int *)(iVar4 + 0x238) != 2)) || (*(int *)(iVar4 + 0x230) != 3)) {
      FUN_000204c8(2,"CTRL_IFACE: Could not find SSID id=%d for persistent P2P group (GO)",iVar1);
      return -1;
    }
  }
  pcVar3 = strstr(__haystack," join");
  pcVar5 = strstr(__haystack," allow_6ghz");
  pcVar6 = strstr(__haystack," auth");
  pcVar7 = strstr(__haystack," auto");
  pcVar8 = strstr(__haystack," provdisc");
  pcVar9 = strstr(param_2," vht");
  if (pcVar9 == (char *)0x0) {
    iVar4 = 0;
    if (*(int *)(piVar20[0x33] + 0x260) != 0) {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = 1;
  }
  pcVar9 = strstr(param_2," ht40");
  if (pcVar9 == (char *)0x0) {
    if (*(int *)(piVar20[0x33] + 0x25c) == 0 && iVar4 == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = 1;
    }
  }
  else {
    uVar16 = 1;
  }
  pcVar9 = strstr(param_2," he");
  if (pcVar9 == (char *)0x0) {
    uVar17 = 0;
    if (*(int *)(piVar20[0x33] + 0x268) != 0) {
      uVar17 = 1;
    }
  }
  else {
    uVar17 = 1;
  }
  pcVar9 = strstr(param_2," edmg");
  if (pcVar9 == (char *)0x0) {
    uVar18 = 0;
    if (*(int *)(piVar20[0x33] + 0x264) != 0) {
      uVar18 = 1;
    }
  }
  else {
    uVar18 = 1;
  }
  pcVar9 = strstr(__haystack," go_intent=");
  if (pcVar9 == (char *)0x0) {
    local_80 = 0xffffffff;
  }
  else {
    local_80 = atoi(pcVar9 + 0xb);
    if (0xf < local_80) {
      return -1;
    }
  }
  pcVar9 = strstr(__haystack," freq=");
  if (pcVar9 == (char *)0x0) {
    local_7c = 0;
  }
  else {
    local_7c = atoi(pcVar9 + 6);
    if (local_7c < 1) {
      return -1;
    }
  }
  pcVar9 = strstr(__haystack," freq2=");
  iVar10 = 0;
  if (pcVar9 != (char *)0x0) {
    iVar10 = atoi(pcVar9 + 7);
  }
  pcVar9 = strstr(__haystack," max_oper_chwidth=");
  iVar11 = 0;
  if (pcVar9 != (char *)0x0) {
    iVar11 = atoi(pcVar9 + 0x12);
  }
  iVar12 = FUN_000b6740(iVar11,iVar10);
  if (iVar12 < 0) {
    return -1;
  }
  if ((pcVar5 != (char *)0x0) && (iVar11 == 0x28)) {
    iVar12 = 8;
  }
  pcVar9 = strstr(__haystack," ssid=");
  if (pcVar9 == (char *)0x0) {
    uVar19 = 0;
    puVar21 = (undefined1 *)0x0;
  }
  else {
    pcVar9 = pcVar9 + 6;
    pcVar13 = strchr(pcVar9,0x20);
    if (pcVar13 == (char *)0x0) {
      sVar14 = strlen(pcVar9);
      uVar19 = sVar14 >> 1;
    }
    else {
      uVar19 = ((int)pcVar13 - (int)pcVar9) / 2;
    }
    if (0x1f < uVar19 - 1) {
      return -1;
    }
    iVar11 = FUN_0001f8f2(pcVar9,auStack_48,uVar19);
    if (iVar11 < 0) {
      return -1;
    }
    puVar21 = auStack_48;
  }
  iVar11 = strncmp(__haystack,"pin",3);
  if (iVar11 == 0) {
    iVar11 = 1;
  }
  else {
    iVar11 = strncmp(__haystack,"pbc",3);
    if (iVar11 == 0) {
      iVar11 = 3;
    }
    else {
      pcVar9 = strstr(__haystack,"p2ps");
      if (pcVar9 == (char *)0x0) {
        pcVar9 = strchr(__haystack,0x20);
        if (pcVar9 == (char *)0x0) {
LAB_000b7fa6:
          iVar11 = 2;
        }
        else {
          *pcVar9 = '\0';
          iVar11 = strncmp(pcVar9 + 1,"display",7);
          if (iVar11 != 0) goto LAB_000b7fa6;
          iVar11 = 1;
        }
        iVar15 = FUN_000747c4(__haystack);
        if (iVar15 == 0) {
          pcVar2 = "FAIL-INVALID-PIN\n";
          do {
            pcVar3 = pcVar2 + 8;
            uVar16 = *(undefined4 *)(pcVar2 + 4);
            *(undefined4 *)param_3 = *(undefined4 *)pcVar2;
            *(undefined4 *)(param_3 + 4) = uVar16;
            param_3 = param_3 + 8;
            pcVar2 = pcVar3;
          } while (pcVar3 != "\n");
          *param_3 = '\n';
          return 0x11;
        }
        goto LAB_000b8078;
      }
      iVar11 = 5;
    }
  }
  __haystack = (char *)0x0;
LAB_000b8078:
  iVar1 = FUN_00051624(piVar20,auStack_50,__haystack,iVar11,pcVar2 != (char *)0x0,
                       pcVar7 != (char *)0x0,pcVar3 != (char *)0x0,pcVar6 != (char *)0x0,local_80,
                       local_7c,iVar10,iVar1,pcVar8 != (char *)0x0,uVar16,iVar4,iVar12,uVar17,uVar18
                       ,puVar21,uVar19,pcVar5 != (char *)0x0);
  if (iVar1 == -2) {
    pcVar3 = "FAIL-CHANNEL-UNAVAILABLE\n";
    do {
      pcVar2 = pcVar3 + 8;
      uVar16 = *(undefined4 *)(pcVar3 + 4);
      *(undefined4 *)param_3 = *(undefined4 *)pcVar3;
      *(undefined4 *)(param_3 + 4) = uVar16;
      param_3 = param_3 + 8;
      pcVar3 = pcVar2;
    } while (pcVar2 != "\n");
  }
  else {
    if (iVar1 != -3) {
      if (iVar1 < 0) {
        return -1;
      }
      if ((iVar11 == 1) && (__haystack == (char *)0x0)) {
        iVar1 = snprintf(param_3,0x1000,"%08d",iVar1);
        return iVar1;
      }
      param_3[0] = 'O';
      param_3[1] = 'K';
      param_3[2] = '\n';
      return 3;
    }
    pcVar2 = "FAIL-CHANNEL-UNSUPPORTED\n";
    do {
      pcVar3 = pcVar2 + 8;
      uVar16 = *(undefined4 *)(pcVar2 + 4);
      *(undefined4 *)param_3 = *(undefined4 *)pcVar2;
      *(undefined4 *)(param_3 + 4) = uVar16;
      param_3 = param_3 + 8;
      pcVar2 = pcVar3;
    } while (pcVar3 != "\n");
    pcVar2 = "\n";
  }
  *param_3 = *pcVar2;
  return 0x19;
}
