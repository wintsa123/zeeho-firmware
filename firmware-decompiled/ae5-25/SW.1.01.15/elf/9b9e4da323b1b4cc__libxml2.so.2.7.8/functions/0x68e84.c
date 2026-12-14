// 功能：实现 xmlNanoFTPConnect：初始化、分配或创建对象并建立所需关联；调用 memset、socket、close、getaddrinfo、memcpy，使用字符串 "gethostbyname address mismatch"，并访问全局量 DAT_000d7204，根据条件分支处理。
// 名称：xmlNanoFTPConnect
// 地址：0x68e84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

ssize_t xmlNanoFTPConnect(int param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  hostent *phVar4;
  ssize_t sVar5;
  undefined4 uVar6;
  size_t sVar7;
  char **ppcVar8;
  addrinfo *paVar9;
  uint uVar10;
  socklen_t __len;
  sockaddr *__addr;
  addrinfo *local_1b4;
  addrinfo local_1b0 [6];
  undefined1 local_e9;
  undefined1 local_21;

  pcVar3 = DAT_000d7204;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return -1;
  }
  if (DAT_000d7204 == (char *)0x0) {
    uVar10 = *(uint *)(param_1 + 8);
  }
  else {
    uVar10 = DAT_000d7214;
  }
  __addr = (sockaddr *)(param_1 + 0x18);
  if (uVar10 == 0) {
    uVar10 = 0x15;
  }
  memset(__addr,0,0x80);
  iVar2 = socket(10,1,0);
  uVar1 = (ushort)(uVar10 >> 8);
  if (iVar2 != -1) {
    close(iVar2);
    local_1b0[0].ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_1b0[0].ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_1b0[0].ai_flags = 0;
    local_1b0[0].ai_socktype = 1;
    local_1b4 = (addrinfo *)0x0;
    local_1b0[0].ai_addrlen = 0;
    local_1b0[0].ai_canonname = (char *)0x0;
    pcVar3 = DAT_000d7204;
    if (DAT_000d7204 == (char *)0x0) {
      pcVar3 = *(char **)(param_1 + 4);
    }
    local_1b0[0].ai_addr = (sockaddr *)local_1b0[0].ai_family;
    local_1b0[0].ai_next = (addrinfo *)local_1b0[0].ai_family;
    iVar2 = getaddrinfo(pcVar3,(char *)0x0,local_1b0,&local_1b4);
    if (iVar2 == 0) {
      for (paVar9 = local_1b4; paVar9 != (addrinfo *)0x0; paVar9 = paVar9->ai_next) {
        if ((paVar9->ai_family & 0xfffffff7U) == 2) {
          sVar7 = paVar9->ai_addrlen;
          if (0x80 < sVar7) {
            pcVar3 = "gethostbyname address mismatch";
            goto LAB_00068f16;
          }
          uVar1 = (ushort)((uVar10 & 0xff) << 8) | uVar1 & 0xff;
          if (paVar9->ai_family == 10) {
            memcpy(__addr,paVar9->ai_addr,sVar7);
            *(ushort *)(param_1 + 0x1a) = uVar1;
            iVar2 = 10;
          }
          else {
            memcpy(__addr,paVar9->ai_addr,sVar7);
            *(ushort *)(param_1 + 0x1a) = uVar1;
            iVar2 = 2;
          }
          iVar2 = socket(iVar2,1,0);
          __len = paVar9->ai_addrlen;
          *(int *)(param_1 + 0x9c) = iVar2;
          freeaddrinfo(local_1b4);
          goto LAB_00068f7a;
        }
      }
      if (local_1b4 != (addrinfo *)0x0) {
        freeaddrinfo(local_1b4);
      }
    }
    pcVar3 = "getaddrinfo failed";
LAB_00068f16:
    __xmlIOErr(9,0,pcVar3);
    return -1;
  }
  if (pcVar3 == (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 4);
  }
  phVar4 = gethostbyname(pcVar3);
  if (phVar4 == (hostent *)0x0) {
    pcVar3 = "gethostbyname failed";
LAB_00068fa4:
    __xmlIOErr(9,0,pcVar3);
    return -1;
  }
  sVar7 = phVar4->h_length;
  if (4 < sVar7) {
    pcVar3 = "gethostbyname address mismatch";
    goto LAB_00068fa4;
  }
  ppcVar8 = phVar4->h_addr_list;
  *(undefined2 *)(param_1 + 0x18) = 2;
  memcpy((void *)(param_1 + 0x1c),*ppcVar8,sVar7);
  *(ushort *)(param_1 + 0x1a) = (ushort)((uVar10 & 0xff) << 8) | uVar1 & 0xff;
  __len = 0x10;
  iVar2 = socket(2,1,0);
  *(int *)(param_1 + 0x9c) = iVar2;
LAB_00068f7a:
  if (*(int *)(param_1 + 0x9c) == -1) {
    pcVar3 = "socket failed";
    goto LAB_00068fa4;
  }
  iVar2 = connect(*(int *)(param_1 + 0x9c),__addr,__len);
  if (iVar2 < 0) {
    pcVar3 = "Failed to create a connection";
    goto LAB_00068ff8;
  }
  iVar2 = FUN_00068834(param_1);
  if (iVar2 != 2) goto LAB_0006900c;
  if (DAT_000d7204 != (char *)0x0) {
    if (DAT_000d7208 == (char *)0x0) goto LAB_0006908e;
    snprintf((char *)local_1b0,400,"USER %s\r\n",DAT_000d7208);
    local_21 = 0;
    sVar7 = strlen((char *)local_1b0);
    sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
    if (sVar5 < 0) goto LAB_00069064;
    iVar2 = FUN_00068834(param_1);
    if (iVar2 == 2) {
      if (DAT_000d720c != (char *)0x0) goto LAB_000690d8;
    }
    else if (iVar2 == 3) {
LAB_000690d8:
      if (DAT_000d720c == (char *)0x0) {
        strcpy((char *)local_1b0,"PASS anonymous@\r\n");
      }
      else {
        snprintf((char *)local_1b0,400,"PASS %s\r\n",DAT_000d720c);
      }
      local_21 = 0;
      sVar7 = strlen((char *)local_1b0);
      sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
      if (sVar5 < 0) goto LAB_00069064;
      iVar2 = FUN_00068834(param_1);
      if (3 < iVar2) goto LAB_0006900c;
    }
    else if (iVar2 != 1) goto LAB_0006900c;
LAB_0006908e:
    if (DAT_000d7218 < 2) {
      if (DAT_000d7218 < 0) goto LAB_0006900c;
      snprintf((char *)local_1b0,400,"SITE %s\r\n",*(char **)(param_1 + 4));
      local_21 = 0;
      sVar7 = strlen((char *)local_1b0);
      sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
      if (sVar5 < 0) goto LAB_00069064;
      iVar2 = FUN_00068834(param_1);
      if (iVar2 == 2) {
        DAT_000d7218 = 1;
        goto LAB_0006917e;
      }
      if (DAT_000d7218 == 1) goto LAB_0006900c;
    }
    else if (DAT_000d7218 != 2) goto LAB_0006900c;
    if (*(char **)(param_1 + 0x10) == (char *)0x0) {
      snprintf((char *)local_1b0,400,"USER anonymous@%s\r\n",*(char **)(param_1 + 4));
    }
    else {
      snprintf((char *)local_1b0,400,"USER %s@%s\r\n",*(char **)(param_1 + 0x10),
               *(char **)(param_1 + 4));
    }
    local_21 = 0;
    sVar7 = strlen((char *)local_1b0);
    sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
    if (sVar5 < 0) {
LAB_00069064:
      __xmlIOErr(9,0,"send failed");
      close(*(int *)(param_1 + 0x9c));
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
      return sVar5;
    }
    iVar2 = FUN_00068834(param_1);
    if (1 < iVar2 - 1U) {
      if (*(char **)(param_1 + 0x14) == (char *)0x0) {
        strcpy((char *)local_1b0,"PASS anonymous@\r\n");
      }
      else {
        snprintf((char *)local_1b0,400,"PASS %s\r\n",*(char **)(param_1 + 0x14));
      }
      local_21 = 0;
      sVar7 = strlen((char *)local_1b0);
      sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
      if (sVar5 < 0) goto LAB_00069064;
      iVar2 = FUN_00068834(param_1);
      if (1 < iVar2 - 1U) goto LAB_0006900c;
    }
    DAT_000d7218 = 2;
    return 0;
  }
LAB_0006917e:
  if (*(char **)(param_1 + 0x10) == (char *)0x0) {
    strcpy((char *)local_1b0,"USER anonymous\r\n");
  }
  else {
    snprintf((char *)local_1b0,200,"USER %s\r\n",*(char **)(param_1 + 0x10));
  }
  local_e9 = 0;
  sVar7 = strlen((char *)local_1b0);
  sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
  if (sVar5 < 0) {
    pcVar3 = "send failed";
LAB_00068ff8:
    uVar6 = 0;
  }
  else {
    iVar2 = FUN_00068834(param_1);
    if (iVar2 == 2) {
      return 0;
    }
    if (iVar2 != 3) goto LAB_0006900c;
    if (*(char **)(param_1 + 0x14) == (char *)0x0) {
      strcpy((char *)local_1b0,"PASS anonymous@\r\n");
    }
    else {
      snprintf((char *)local_1b0,200,"PASS %s\r\n",*(char **)(param_1 + 0x14));
    }
    local_e9 = 0;
    sVar7 = strlen((char *)local_1b0);
    sVar5 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar7,0);
    if (sVar5 < 0) {
      pcVar3 = "send failed";
      goto LAB_00068ff8;
    }
    iVar2 = FUN_00068834(param_1);
    if (iVar2 == 2) {
      return 0;
    }
    if (iVar2 != 3) goto LAB_0006900c;
    uVar6 = 0x7d2;
    pcVar3 = "FTP server asking for ACCNT on anonymous\n";
  }
  __xmlIOErr(9,uVar6,pcVar3);
LAB_0006900c:
  close(*(int *)(param_1 + 0x9c));
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return -1;
}
