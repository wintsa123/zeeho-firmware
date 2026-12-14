// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000252ba、snprintf、realpath、open、fcntl，使用字符串 "/sys/class/net/%s/phy80211"，并访问全局量 LAB_000eacd6，根据条件分支处理。
// 名称：FUN_000eac24
// 地址：0xeac24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000eac24(int param_1)

{
  bool bVar1;
  int *__ptr;
  char *__s1;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  char *pcVar5;
  int local_88;
  char local_84;
  char local_83;
  char local_82;
  char local_81;
  char acStack_80 [44];
  char acStack_54 [48];

  __ptr = (int *)FUN_000252ba(0x10);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  snprintf(acStack_80,0x29,"/sys/class/net/%s/phy80211",(char *)(param_1 + 4));
  __s1 = realpath(acStack_80,(char *)0x0);
  if (__s1 == (char *)0x0) {
    pcVar5 = "rfkill: Cannot get wiphy information";
  }
  else {
    *__ptr = param_1;
    iVar2 = open("/dev/rfkill",0);
    __ptr[1] = iVar2;
    if (-1 < iVar2) {
      iVar2 = fcntl(iVar2,4,0x800);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar5 = strerror(*piVar3);
        FUN_000204c8(5,"rfkill: Cannot set non-blocking mode: %s",pcVar5);
      }
      else {
        bVar1 = false;
        do {
          do {
            while( true ) {
              sVar4 = read(__ptr[1],&local_88,8);
              if (sVar4 < 0) {
                piVar3 = __errno_location();
                if (*piVar3 != 0xb) {
                  pcVar5 = strerror(*piVar3);
                  FUN_000204c8(5,"rfkill: Event read failed: %s",pcVar5);
                }
                goto LAB_000eacd6;
              }
              if (sVar4 == 8) break;
              FUN_000204c8(2,"rfkill: Unexpected event size %d (expected %d)",sVar4,8);
            }
          } while ((local_83 != '\0') || (local_84 != '\x01'));
          snprintf(acStack_54,0x2b,"/sys/class/rfkill/rfkill%d/device",local_88);
          pcVar5 = realpath(acStack_54,(char *)0x0);
          if (pcVar5 == (char *)0x0) goto LAB_000eac9e;
          iVar2 = strcmp(__s1,pcVar5);
          bVar1 = iVar2 == 0;
          free(pcVar5);
        } while (iVar2 != 0);
        FUN_000204c8(2,"rfkill: initial event: idx=%u type=%d op=%u soft=%u hard=%u",local_88,
                     local_84,local_83,local_82,local_81);
        __ptr[3] = local_88;
        if (local_81 == '\0') {
          if (local_82 != '\0') {
            pcVar5 = "rfkill: WLAN soft blocked";
            goto LAB_000ead78;
          }
        }
        else {
          pcVar5 = "rfkill: WLAN hard blocked";
LAB_000ead78:
          FUN_000204c8(3,pcVar5);
          __ptr[2] = 1;
        }
LAB_000eacd6:
        if (bVar1) {
          free(__s1);
          FUN_00025670(__ptr[1],0xeab6d,__ptr,0);
          return __ptr;
        }
      }
LAB_000eac9e:
      close(__ptr[1]);
      goto LAB_000eac58;
    }
    pcVar5 = "rfkill: Cannot open RFKILL control device";
  }
  FUN_000204c8(3,pcVar5);
LAB_000eac58:
  free(__ptr);
  free(__s1);
  return (int *)0x0;
}
