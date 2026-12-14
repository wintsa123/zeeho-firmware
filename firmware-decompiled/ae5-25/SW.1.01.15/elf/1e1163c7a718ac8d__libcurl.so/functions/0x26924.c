// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getsockname、inet_ntop、__errno_location、FUN_00046d4c、FUN_00020dc4，使用字符串 "getsockname() failed: %s"，并访问全局量 LAB_00026bc8，根据条件分支处理。
// 名称：FUN_00026924
// 地址：0x26924
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00026924(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  size_t sVar4;
  char *__dest;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint local_654;
  uint local_650;
  int local_62c;
  socklen_t local_628;
  int *local_624;
  char local_620 [8];
  int iStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 local_60c;
  int iStack_608;
  undefined4 local_604;
  int iStack_600;
  undefined4 local_5fc;
  int iStack_5f8;
  undefined3 uStack_5f4;
  char acStack_5f0 [68];
  sockaddr local_5ac [8];
  undefined1 auStack_52c [256];
  char acStack_42c [1032];

  iStack_618 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_614 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_610 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar13 = *(char **)(param_1 + 0x4dc);
  iVar11 = *(int *)(param_1 + 0xc);
  local_620[4] = '\0';
  local_620[5] = '\0';
  local_620[6] = '\0';
  local_620[7] = '\0';
  pcVar1 = local_620;
  local_5fc = 0;
  iStack_5f8 = iStack_618 << 0x18;
  uStack_5f4 = (undefined3)((uint)iStack_618 >> 8);
  local_60c = 0;
  local_604 = 0;
  local_62c = -1;
  local_620[0] = '\0';
  local_620[1] = '\0';
  local_620[2] = '\0';
  local_620[3] = '\0';
  local_624 = (int *)0x0;
  iStack_608 = iStack_618;
  iStack_600 = iStack_618;
  if (pcVar13 == (char *)0x0) {
    __dest = (char *)0x0;
    local_654 = 0;
    local_650 = 0;
LAB_00026bc8:
    local_628 = 0x80;
    iVar6 = getsockname(*(int *)(iVar11 + 0x108),local_5ac,&local_628);
    if (iVar6 == 0) {
      pcVar13 = acStack_42c;
      uVar16 = 0;
      pcVar5 = local_5ac[0].sa_data + 2;
      if (local_5ac[0].sa_family == 10) {
        pcVar5 = local_5ac[0].sa_data + 6;
      }
      pcVar5 = inet_ntop((uint)local_5ac[0].sa_family,pcVar5,pcVar13,0x401);
      if (pcVar5 != (char *)0x0) goto LAB_00026a72;
LAB_00026c02:
      iVar6 = 0x1e;
    }
    else {
      piVar9 = __errno_location();
      iVar6 = 0x1e;
      uVar7 = FUN_00046d4c(*piVar9,auStack_52c,0x100);
      FUN_00020dc4(param_1,"getsockname() failed: %s",uVar7);
    }
  }
  else {
    sVar4 = strlen(pcVar13);
    if (sVar4 < 2) {
      __dest = (char *)0x0;
      local_654 = 0;
      local_650 = 0;
      goto LAB_00026bc8;
    }
    if (sVar4 < 0x2e) {
      sVar4 = 0x2e;
    }
    __dest = (char *)(*DAT_00075880)(sVar4 + 1,1);
    if (__dest == (char *)0x0) {
      iVar6 = 0x1b;
      goto LAB_00026b94;
    }
    if (*pcVar13 == '[') {
      pcVar5 = strchr(pcVar13,0x5d);
      if (pcVar5 != (char *)0x0) {
        strncpy(__dest,pcVar13 + 1,(int)pcVar5 - (int)(pcVar13 + 1));
        goto LAB_000269e4;
      }
LAB_00026a26:
      local_654 = 0;
      local_650 = 0;
    }
    else {
      pcVar5 = pcVar13;
      if (*pcVar13 == ':') {
LAB_000269e4:
        pcVar13 = strchr(pcVar5,0x3a);
        if (pcVar13 == (char *)0x0) goto LAB_00026a26;
        strtoul(pcVar13 + 1,(char **)0x0,10);
        local_654 = FUN_00050620();
        pcVar13 = strchr(pcVar13,0x2d);
        if (pcVar13 == (char *)0x0) {
          local_650 = local_654;
        }
        else {
          strtoul(pcVar13 + 1,(char **)0x0,10);
          local_650 = FUN_00050620();
          if (local_650 < local_654) goto LAB_00026a26;
        }
      }
      else {
        pcVar5 = strchr(pcVar13,0x3a);
        if (pcVar5 == (char *)0x0) {
          strcpy(__dest,pcVar13);
          local_654 = 0;
          local_650 = 0;
        }
        else {
          iVar6 = inet_pton(10,pcVar13,local_5ac);
          if (iVar6 != 1) {
            strncpy(__dest,pcVar13,(int)pcVar5 - (int)pcVar13);
            goto LAB_000269e4;
          }
          local_650 = 0;
          local_654 = 0;
          strcpy(__dest,pcVar13);
        }
      }
    }
    if (*__dest == '\0') goto LAB_00026bc8;
    uVar15 = **(undefined4 **)(iVar11 + 0x40);
    uVar7 = FUN_0003354c(*(undefined4 **)(iVar11 + 0x40) + 4);
    iVar6 = FUN_00033558(uVar15,uVar7,*(undefined4 *)(iVar11 + 0x308),__dest,acStack_42c,0x401);
    if (iVar6 == 1) goto LAB_00026c02;
    pcVar13 = acStack_42c;
    if (iVar6 != 2) {
      if (iVar6 != 0) goto LAB_00026bc8;
      pcVar13 = __dest;
    }
    uVar16 = 1;
LAB_00026a72:
    iVar6 = FUN_0002c554(param_1,pcVar13,0,0,&local_624);
    if (iVar6 == 1) {
      FUN_00018f70(param_1,&local_624);
    }
    if (local_624 != (int *)0x0) {
      iVar6 = *local_624;
      FUN_0002c168(param_1);
      if (iVar6 != 0) {
        do {
          iVar8 = FUN_0001c554(param_1,iVar6,0,*(undefined1 *)(iVar11 + 0x313),&local_62c);
          if (iVar8 == 0) {
            memcpy(local_5ac,*(void **)(iVar6 + 0x18),*(size_t *)(iVar6 + 0x10));
            local_628 = *(socklen_t *)(iVar6 + 0x10);
            if (local_650 < local_654) goto LAB_00026d8a;
            uVar14 = local_654;
            goto LAB_00026b0a;
          }
          iVar6 = *(int *)(iVar6 + 0x1c);
        } while (iVar6 != 0);
        piVar9 = __errno_location();
        iVar6 = 0x1e;
        uVar7 = FUN_00046d4c(*piVar9,auStack_52c,0x100);
        FUN_00020dc4(param_1,"socket failure: %s",uVar7);
        goto LAB_00026b94;
      }
    }
    iVar6 = 0x1e;
    FUN_00020dc4(param_1,"failed to resolve the address provided to PORT: %s",pcVar13);
  }
  goto LAB_00026b94;
LAB_00026ce4:
  uVar16 = ((*(byte *)(iVar11 + 0x1b2) ^ 4) & 7) >> 2;
  if (param_2 != 0) {
    uVar16 = 0;
  }
  if (uVar16 == 0) {
    if (param_2 == 1) {
      if (local_5ac[0].sa_family != 2) goto LAB_00026de6;
    }
    else if ((local_5ac[0].sa_family != 2) && (local_5ac[0].sa_family != 10)) goto LAB_00026dbe;
    if (param_2 == 0) {
      if (local_5ac[0].sa_family == 2) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      iVar6 = FUN_0003cdc0(param_1,iVar11 + 0x248,"%s |%d|%s|%hu|",&DAT_0005b560,uVar7,pcVar1,
                           local_5ac[0].sa_data._0_2_ << 8 | (ushort)local_5ac[0].sa_data._0_2_ >> 8
                          );
      uVar7 = 0;
      if (iVar6 == 0) goto LAB_00026d58;
      uVar7 = curl_easy_strerror();
      FUN_00020dc4(param_1,"Failure sending EPRT command: %s",uVar7);
      goto LAB_00026b94;
    }
    if (param_2 == 1) goto code_r0x00026d06;
  }
LAB_00026dbe:
  param_2 = param_2 + 1;
  goto LAB_00026ce4;
code_r0x00026d06:
  pcVar13 = acStack_5f0;
  cVar10 = local_620[0];
  while (cVar10 != '\0') {
    if (cVar10 == '.') {
      cVar10 = ',';
    }
    *pcVar13 = cVar10;
    pcVar1 = pcVar1 + 1;
    pcVar13 = pcVar13 + 1;
    cVar10 = *pcVar1;
  }
  *pcVar13 = '\0';
  curl_msnprintf(pcVar13,0x14,",%d,%d",(ushort)(byte)cVar2,SUB21(uVar3,1));
  iVar6 = FUN_0003cdc0(param_1,iVar11 + 0x248,"%s %s",&DAT_0005b565,acStack_5f0);
  uVar7 = 1;
  if (iVar6 == 0) goto LAB_00026d58;
  uVar7 = curl_easy_strerror();
  FUN_00020dc4(param_1,"Failure sending PORT command: %s",uVar7);
  goto LAB_00026b94;
LAB_00026de6:
  uVar7 = 2;
LAB_00026d58:
  *(undefined4 *)(iVar11 + 0x2d0) = uVar7;
  iVar6 = FUN_0001c70c(param_1,iVar11,1,&local_62c);
  if (iVar6 == 0) {
    local_62c = -1;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x1c;
    goto LAB_00026bac;
  }
  goto LAB_00026b94;
  while( true ) {
    if (!(iVar8 == 0x62 || iVar8 == 0xd)) {
      uVar7 = FUN_00046d4c(iVar8,auStack_52c,0x100);
      iVar6 = 0x1e;
      FUN_00020dc4(param_1,"bind(port=%hu) failed: %s",uVar14,uVar7);
      goto LAB_00026b94;
    }
    uVar14 = uVar14 + 1 & 0xffff;
    if (local_650 < uVar14) break;
LAB_00026b0a:
    local_5ac[0].sa_data._0_2_ = (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff;
    iVar8 = bind(local_62c,local_5ac,local_628);
    if (iVar8 == 0) {
      local_628 = 0x80;
      iVar8 = getsockname(local_62c,local_5ac,&local_628);
      if (iVar8 != 0) {
        piVar9 = __errno_location();
        iVar6 = 0x1e;
        uVar7 = FUN_00046d4c(*piVar9,auStack_52c,0x100);
        FUN_00020dc4(param_1,"getsockname() failed: %s",uVar7);
        goto LAB_00026b94;
      }
      iVar8 = listen(local_62c,1);
      if (iVar8 != 0) {
        piVar9 = __errno_location();
        iVar6 = 0x1e;
        uVar7 = FUN_00046d4c(*piVar9,auStack_52c,0x100);
        FUN_00020dc4(param_1,"socket failure: %s",uVar7);
        goto LAB_00026b94;
      }
      FUN_0002be68(iVar6,pcVar1,0x2f);
      uVar3 = local_5ac[0].sa_data._0_2_;
      if ((*(uint *)(iVar11 + 0x1b0) & 0x41000) == 0x1000) {
        *(byte *)(iVar11 + 0x1b2) = *(byte *)(iVar11 + 0x1b2) | 4;
      }
      if (param_2 == 2) goto LAB_00026de6;
      cVar2 = local_5ac[0].sa_data[0];
      goto LAB_00026ce4;
    }
    piVar9 = __errno_location();
    iVar8 = *piVar9;
    if (iVar8 == 99) {
      uVar12 = uVar16 & 1;
    }
    else {
      uVar12 = 0;
    }
    if (uVar12 != 0) {
      uVar7 = FUN_00046d4c(99,auStack_52c,0x100);
      FUN_00020e30(param_1,"bind(port=%hu) on non-local address failed: %s",uVar14,uVar7);
      local_628 = 0x80;
      uVar16 = getsockname(*(int *)(iVar11 + 0x108),local_5ac,&local_628);
      uVar14 = local_654;
      if (uVar16 != 0) {
        iVar6 = 0x1e;
        uVar7 = FUN_00046d4c(*piVar9,auStack_52c,0x100);
        FUN_00020dc4(param_1,"getsockname() failed: %s",uVar7);
        goto LAB_00026b94;
      }
      goto LAB_00026b0a;
    }
  }
LAB_00026d8a:
  iVar6 = 0x1e;
  FUN_00020dc4(param_1,"bind() failed, we ran out of ports");
LAB_00026b94:
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
  if (local_62c != -1) {
    FUN_0001c578(param_1,iVar11);
  }
LAB_00026bac:
  (*DAT_00075874)(__dest);
  return iVar6;
}
