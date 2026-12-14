// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、strncmp、snprintf、FUN_000e29b8、FUN_000eb010，使用字符串 "nl80211: Re-use existing monitor interface: r…"，并访问全局量 DAT_0017212c，根据条件分支处理。
// 名称：FUN_000e9788
// 地址：0xe9788
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e9788(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  ushort *puVar7;
  char *pcVar8;
  int iVar9;
  undefined4 local_38;
  char acStack_34 [15];
  undefined1 local_25;
  sockaddr local_24;
  undefined4 uStack_14;

  if (-1 < param_1[0x8d]) {
    param_1[0x8e] = param_1[0x8e] + 1;
    FUN_000204c8(2,"nl80211: Re-use existing monitor interface: refcount=%d");
    return 0;
  }
  iVar9 = param_1[199];
  pcVar8 = (char *)(iVar9 + 0x18);
  iVar1 = strncmp(pcVar8,"p2p-",4);
  if (iVar1 == 0) {
    snprintf(acStack_34,0x10,"mon-%s",(char *)(iVar9 + 0x1c));
  }
  else {
    iVar1 = snprintf(acStack_34,0x10,"mon.%s",pcVar8);
    if (iVar1 < 0x10) {
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    else {
      FUN_000204c8(2,"nl80211: Monitor interface name has been truncated to %s",acStack_34);
    }
  }
  local_25 = 0;
  iVar1 = FUN_000e29b8(param_1,acStack_34,6,0,0,0,0,0);
  param_1[0x8d] = iVar1;
  if (iVar1 == -0x5f) {
    FUN_000204c8(2,"nl80211: Driver does not support monitor interface type - try to run without it"
                );
    *(byte *)(param_1 + 0x8f) = *(byte *)(param_1 + 0x8f) | 8;
  }
  if (param_1[0x8d] < 0) {
    return -1;
  }
  iVar1 = FUN_000eb010(*(undefined4 *)(*param_1 + 0x30),acStack_34,1);
  if (iVar1 == 0) {
    uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_24.sa_data._6_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_24.sa_data._2_4_ = param_1[0x8d];
    local_24.sa_data[10] = '\0';
    local_24.sa_data[0xb] = '\0';
    local_24.sa_data[0xc] = '\0';
    local_24.sa_data[0xd] = '\0';
    local_24.sa_family = 0x11;
    local_24.sa_data[0] = '\0';
    local_24.sa_data[1] = '\0';
    iVar1 = socket(0x11,3,0x300);
    param_1[0x8c] = iVar1;
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar8 = strerror(*piVar2);
      pcVar5 = "nl80211: socket[PF_PACKET,SOCK_RAW] failed: %s";
    }
    else {
      puVar7 = &DAT_0017212c;
      for (uVar6 = (uint)DAT_00172214; uVar6 != 0; uVar6 = uVar6 - 1) {
        if ((*puVar7 & 7) == 5) {
          if (*puVar7 == 5) {
            if (*(int *)(puVar7 + 2) == 0xff) {
              iVar9 = uVar6 - 2;
            }
            else {
              if (*(int *)(puVar7 + 2) != 0xfe) goto LAB_000e98fa;
              iVar9 = uVar6 - 3;
            }
            *(int *)(puVar7 + 2) = iVar9;
          }
LAB_000e98fa:
          cVar4 = (char)uVar6;
          if ((char)puVar7[1] == -1) {
            cVar3 = cVar4 + -2;
LAB_000e9902:
            *(char *)(puVar7 + 1) = cVar3;
          }
          else if ((char)puVar7[1] == -2) {
            cVar3 = cVar4 + -3;
            goto LAB_000e9902;
          }
          if (*(char *)((int)puVar7 + 3) == -1) {
            cVar4 = cVar4 + -2;
          }
          else {
            if (*(char *)((int)puVar7 + 3) != -2) goto LAB_000e990e;
            cVar4 = cVar4 + -3;
          }
          *(char *)((int)puVar7 + 3) = cVar4;
        }
LAB_000e990e:
        puVar7 = puVar7 + 4;
      }
      iVar1 = setsockopt(iVar1,1,0x1a,&DAT_00172214,8);
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        pcVar8 = strerror(*piVar2);
        FUN_000204c8(5,"nl80211: setsockopt(SO_ATTACH_FILTER) failed: %s",pcVar8);
        FUN_000204c8(3,
                     "Failed to set socket filter for monitor interface; do filtering in user space"
                    );
      }
      iVar1 = bind(param_1[0x8c],&local_24,0x14);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        pcVar8 = strerror(*piVar2);
        pcVar5 = "nl80211: monitor socket bind failed: %s";
      }
      else {
        local_38 = 0x14;
        iVar1 = setsockopt(param_1[0x8c],1,0xc,&local_38,4);
        if (iVar1 == 0) {
          iVar1 = FUN_00025670(param_1[0x8c],0xe9573,param_1,0);
          if (iVar1 == 0) {
            param_1[0x8e] = param_1[0x8e] + 1;
            return 0;
          }
          FUN_000204c8(3,"nl80211: Could not register monitor read socket");
          goto LAB_000e98d6;
        }
        piVar2 = __errno_location();
        pcVar8 = strerror(*piVar2);
        pcVar5 = "nl80211: Failed to set socket priority: %s";
      }
    }
    FUN_000204c8(5,pcVar5,pcVar8);
  }
LAB_000e98d6:
  FUN_000e9724(param_1);
  return -1;
}
