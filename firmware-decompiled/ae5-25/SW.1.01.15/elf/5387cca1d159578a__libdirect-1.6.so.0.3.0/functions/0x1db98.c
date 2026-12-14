// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001bae0、strlen、sprintf、direct_base64_encode、direct_snprintf，使用字符串 "%s:"，并访问全局量 LAB_0001dc66，根据条件分支处理。
// 名称：FUN_0001db98
// 地址：0x1db98
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0001db98(int param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__s;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined1 local_540 [8];
  char acStack_538 [4];
  undefined **local_534;
  int local_530;
  int local_52c;
  char acStack_528 [9];
  char local_51f;
  char local_51e [4];
  char local_51a [1270];

  puVar11 = (undefined4 *)local_540;
  *(undefined4 *)(param_1 + 0x30) = 0x50;
  iVar1 = FUN_0001bae0(param_1,param_2,6);
  local_534 = &__DT_PLTGOT;
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar9 = *(char **)(param_1 + 0x38);
  if (pcVar9 != (char *)0x0) {
    pcVar10 = *(char **)(param_1 + 0x3c);
    if (pcVar10 == (char *)0x0) {
      sVar2 = strlen(pcVar9);
      iVar1 = -(sVar2 + 9 & 0xfffffff8);
      puVar11 = (undefined4 *)(local_540 + iVar1);
      __s = acStack_538 + iVar1;
      iVar1 = sprintf(__s,"%s:",pcVar9);
    }
    else {
      sVar2 = strlen(pcVar9);
      sVar3 = strlen(pcVar10);
      iVar1 = -(sVar3 + sVar2 + 9 & 0xfffffff8);
      puVar11 = (undefined4 *)(local_540 + iVar1);
      __s = acStack_538 + iVar1;
      iVar1 = sprintf(__s,"%s:%s",pcVar9,pcVar10);
    }
    uVar4 = direct_base64_encode(__s,iVar1);
    *(undefined4 *)(param_1 + 0x40) = uVar4;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  *puVar11 = *(undefined4 *)(param_1 + 0x2c);
  puVar11[1] = uVar4;
  iVar1 = direct_snprintf(acStack_528,0x500,"GET %s HTTP/1.0\r\nHost: %s:%d\r\n",uVar7);
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar5 = direct_snprintf(acStack_528 + iVar1,0x500 - iVar1,"Authorization: Basic %s\r\n");
    iVar1 = iVar1 + iVar5;
  }
  direct_snprintf(acStack_528 + iVar1,0x500 - iVar1,
                  "User-Agent: DirectFB/%s\r\nAccept: */*\r\nConnection: Close\r\n","1.6.3");
  local_530 = FUN_0001c028(param_1,acStack_528,0x500);
LAB_0001dc66:
  do {
    iVar1 = FUN_0001bf60(param_1 + 0x28,acStack_528,0x500);
    while( true ) {
      if (iVar1 < 1) {
        if (local_530 - 200U < 100) {
          return 0;
        }
        iVar1 = 0x192fa3b6;
        if (local_530 != 0x194) {
          iVar1 = 0x192fa3a9;
        }
        return iVar1;
      }
      iVar1 = strncasecmp(acStack_528,"Accept-Ranges:",0xe);
      if (iVar1 != 0) break;
      uVar8 = (uint)(byte)(local_51a[0] - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = local_51a;
        do {
          if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
          pcVar9 = pcVar9 + 1;
          uVar8 = (uint)(byte)(*pcVar9 - 9);
        } while (uVar8 < 0x1f);
      }
      else {
        pcVar9 = local_51a;
      }
      sVar2 = strlen(pcVar9);
      if (pcVar9 < pcVar9 + (sVar2 - 1)) {
        pbVar6 = (byte *)(pcVar9 + sVar2);
        do {
          pbVar6 = pbVar6 + -1;
          uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
          if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
          *pbVar6 = (byte)uVar8 & 1;
        } while ((byte *)(pcVar9 + 1) != pbVar6);
      }
      iVar1 = strcmp(pcVar9,"none");
      if (iVar1 == 0) goto LAB_0001dc66;
      *(undefined1 **)(param_1 + 0x60) = &LAB_0001c204_1;
      iVar1 = FUN_0001bf60(param_1 + 0x28,acStack_528,0x500);
    }
    iVar1 = strncasecmp(acStack_528,"Content-Type:",0xd);
    if (iVar1 == 0) {
      uVar8 = (uint)(byte)(local_51e[3] - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = local_51e + 3;
        break;
      }
      pcVar9 = local_51e + 3;
      goto LAB_0001de4c;
    }
    iVar1 = strncasecmp(acStack_528,"Content-Length:",0xf);
    if (iVar1 == 0) {
      uVar8 = (uint)(byte)(local_51a[1] - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = local_51a + 1;
        goto joined_r0x0001dec4;
      }
      pcVar9 = local_51a + 1;
      goto LAB_0001ded6;
    }
    iVar1 = strncasecmp(acStack_528,"Location:",9);
    if (iVar1 == 0) {
      local_52c = iVar1;
      FUN_0001b3f4(param_1);
      iVar1 = *(int *)(param_1 + 0x48) + 1;
      *(int *)(param_1 + 0x48) = iVar1;
      *(int *)(param_1 + 0x60) = local_52c;
      if (0xf < iVar1) {
        if (**(int **)local_534[0xf6] << 0x1c < 0) {
          return 0x192fa3c3;
        }
        direct_messages_error("Direct/Stream: reached maximum number of redirects (%d).\n",0xf);
        return 0x192fa3c3;
      }
      uVar8 = (uint)(byte)(local_51f - 9);
      if (uVar8 < 0x1f) {
        pcVar9 = &local_51f;
        goto joined_r0x0001dfa8;
      }
      pcVar9 = &local_51f;
      goto LAB_0001dce4;
    }
  } while( true );
  while( true ) {
    pcVar9 = pcVar9 + 1;
    uVar8 = (uint)(byte)(*pcVar9 - 9);
    if (0x1e < uVar8) break;
    if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
  }
LAB_0001de4c:
  sVar2 = strlen(pcVar9);
  if (pcVar9 < pcVar9 + (sVar2 - 1)) {
    pbVar6 = (byte *)(pcVar9 + sVar2);
    do {
      pbVar6 = pbVar6 + -1;
      uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
      if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
      *pbVar6 = (byte)uVar8 & 1;
    } while ((byte *)(pcVar9 + 1) != pbVar6);
  }
  pcVar10 = strchr(pcVar9,0x3b);
  if (pcVar10 != (char *)0x0) {
    *pcVar10 = '\0';
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x1c));
  }
  pcVar9 = direct_strdup(pcVar9);
  *(char **)(param_1 + 0x1c) = pcVar9;
  goto LAB_0001dc66;
  while( true ) {
    pcVar9 = pcVar9 + 1;
    uVar8 = (uint)(byte)(*pcVar9 - 9);
    if (0x1e < uVar8) break;
joined_r0x0001dec4:
    if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
  }
LAB_0001ded6:
  sVar2 = strlen(pcVar9);
  if (pcVar9 < pcVar9 + (sVar2 - 1)) {
    pbVar6 = (byte *)(pcVar9 + sVar2);
    do {
      pbVar6 = pbVar6 + -1;
      uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
      if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
      *pbVar6 = (byte)uVar8 & 1;
    } while ((byte *)(pcVar9 + 1) != pbVar6);
  }
  local_52c = param_1 + 0x18;
  iVar1 = __isoc99_sscanf(pcVar9,&DAT_00023410);
  if (iVar1 < 1) {
    __isoc99_sscanf(pcVar9,"bytes=%zd",local_52c);
  }
  goto LAB_0001dc66;
  while( true ) {
    pcVar9 = pcVar9 + 1;
    uVar8 = (uint)(byte)(*pcVar9 - 9);
    if (0x1e < uVar8) break;
joined_r0x0001dfa8:
    if (-1 < (int)((0x42800013U >> uVar8) << 0x1f)) break;
  }
LAB_0001dce4:
  sVar2 = strlen(pcVar9);
  if (pcVar9 < pcVar9 + (sVar2 - 1)) {
    pbVar6 = (byte *)(pcVar9 + sVar2);
    do {
      pbVar6 = pbVar6 + -1;
      uVar8 = ~(0x42800013U >> (uint)(byte)(*pbVar6 - 9));
      if ((0x1e < (byte)(*pbVar6 - 9)) || ((int)(uVar8 << 0x1f) < 0)) break;
      *pbVar6 = (byte)uVar8 & 1;
    } while ((byte *)(pcVar9 + 1) != pbVar6);
  }
  iVar1 = strncmp(pcVar9,"http://",7);
  if (iVar1 == 0) {
    iVar1 = FUN_0001db98(param_1,pcVar9 + 7);
  }
  else {
    iVar1 = strncmp(pcVar9,"ftp://",6);
    if (iVar1 == 0) {
      iVar1 = FUN_0001c3e4(param_1,pcVar9 + 6);
    }
    else {
      iVar1 = 0x192fa3ad;
      iVar5 = strncmp(pcVar9,"rtsp://",7);
      if (iVar5 == 0) {
        iVar1 = FUN_0001db54(param_1,pcVar9 + 7);
      }
    }
  }
  return iVar1;
}
