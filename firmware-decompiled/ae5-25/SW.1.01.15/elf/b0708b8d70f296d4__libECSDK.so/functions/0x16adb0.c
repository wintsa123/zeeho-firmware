// 功能：实现 mDNSCoreBeSleepProxyServer_internal：执行同步、等待或加解锁操作；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNS_DeregisterService_drt、mDNSPlatformUDPSocket，使用字符串 "%s: Locking Failure! mDNS_busy (%ld) != mDNS_…"，并访问全局量 LAB_0016ae26，根据条件分支处理。
// 名称：mDNSCoreBeSleepProxyServer_internal
// 地址：0x16adb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSCoreBeSleepProxyServer_internal
               (int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;
  char cVar2;

  iVar1 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "mDNSCoreBeSleepProxyServer_internal",*(int *)(param_1 + 0x2c),iVar1);
  }
  if (param_2 != 0) {
    if ((*(char *)(param_1 + 0x2890) == '\x01') && (*(byte *)(param_1 + 0x288c) != param_2)) {
      *(undefined1 *)(param_1 + 0x2890) = 2;
      mDNS_DeregisterService_drt(param_1,param_1 + 0x289c);
      *(char *)(param_1 + 0x288c) = (char)param_2;
      *(undefined1 *)(param_1 + 0x288d) = param_3;
      *(undefined1 *)(param_1 + 0x288e) = param_4;
      *(undefined1 *)(param_1 + 0x288f) = param_5;
    }
    else {
      *(char *)(param_1 + 0x288c) = (char)param_2;
      *(undefined1 *)(param_1 + 0x288d) = param_3;
      *(undefined1 *)(param_1 + 0x288e) = param_4;
      *(undefined1 *)(param_1 + 0x288f) = param_5;
    }
    if (*(int *)(param_1 + 0x2898) == 0) {
      iVar1 = mDNSPlatformUDPSocket(param_1,0);
      *(int *)(param_1 + 0x2898) = iVar1;
      if (iVar1 == 0) {
        LogMsgWithLevel(0,"mDNSCoreBeSleepProxyServer: Failed to allocate SPSSocket");
        goto LAB_0016ae26;
      }
    }
    if (*(char *)(param_1 + 0x2890) == '\0') {
      if (*(char *)(param_1 + 0x115) == '\0') {
        FUN_0016113c(param_1,param_1 + 0x289c);
      }
      else {
        *(undefined1 *)(param_1 + 0x2890) = 3;
      }
    }
    goto LAB_0016ae26;
  }
  if (*(int *)(param_1 + 0x2898) == 0) {
    cVar2 = *(char *)(param_1 + 0x2890);
    if (cVar2 == '\x01') goto LAB_0016aeb8;
LAB_0016adf4:
    *(undefined1 *)(param_1 + 0x288c) = 0;
    *(undefined1 *)(param_1 + 0x288d) = param_3;
    *(undefined1 *)(param_1 + 0x288e) = param_4;
    *(undefined1 *)(param_1 + 0x288f) = param_5;
  }
  else {
    mDNSPlatformUDPClose();
    *(undefined4 *)(param_1 + 0x2898) = 0;
    cVar2 = *(char *)(param_1 + 0x2890);
    if (cVar2 != '\x01') goto LAB_0016adf4;
LAB_0016aeb8:
    if (*(char *)(param_1 + 0x288c) == '\0') {
      *(undefined1 *)(param_1 + 0x288d) = param_3;
      *(undefined1 *)(param_1 + 0x288e) = param_4;
      *(undefined1 *)(param_1 + 0x288f) = param_5;
      cVar2 = *(char *)(param_1 + 0x2890);
    }
    else {
      *(undefined1 *)(param_1 + 0x2890) = 2;
      mDNS_DeregisterService_drt(param_1,param_1 + 0x289c,0);
      cVar2 = *(char *)(param_1 + 0x2890);
      *(undefined1 *)(param_1 + 0x288c) = 0;
      *(undefined1 *)(param_1 + 0x288d) = param_3;
      *(undefined1 *)(param_1 + 0x288e) = param_4;
      *(undefined1 *)(param_1 + 0x288f) = param_5;
    }
  }
  if (cVar2 != '\0') {
    if (mDNS_LoggingEnabled != 0) {
      LogMsgWithLevel(2,"mDNSCoreBeSleepProxyServer turning off from state %d; will wake clients");
    }
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xdc);
  }
LAB_0016ae26:
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) != iVar1) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "mDNSCoreBeSleepProxyServer_internal",*(int *)(param_1 + 0x2c),iVar1);
    iVar1 = *(int *)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x30) = iVar1 + -1;
  return;
}
