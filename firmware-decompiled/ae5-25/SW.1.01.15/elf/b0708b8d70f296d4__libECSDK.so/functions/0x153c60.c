// 功能：实现 mDNS_Lock_：执行同步、等待或加解锁操作；调用 mDNSPlatformLock、LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNSPlatformRawTime，使用字符串 "%s: mDNS_Lock: Locking failure! mDNS_busy (%l…"，并访问全局量 LAB_00153c9e，根据条件分支处理。
// 名称：mDNS_Lock_
// 地址：0x153c60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_Lock_(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  mDNSPlatformLock();
  iVar2 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) != iVar2) {
    LogMsgWithLevel(0,"%s: mDNS_Lock: Locking failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    param_2,*(int *)(param_1 + 0x2c),iVar2);
    iVar2 = *(int *)(param_1 + 0x2c);
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = mDNSPlatformRawTime();
      iVar1 = *(int *)(param_1 + 0xd8) + iVar1;
      *(int *)(param_1 + 0xdc) = iVar1;
    }
    else {
      iVar2 = mDNSPlatformRawTime();
      LogMsgWithLevel(0,"%s: mDNS_Lock: m->timenow already set (%ld/%ld)",param_2,iVar1,
                      iVar2 + *(int *)(param_1 + 0xd8));
      iVar1 = mDNSPlatformRawTime();
      iVar1 = *(int *)(param_1 + 0xd8) + iVar1;
      *(int *)(param_1 + 0xdc) = iVar1;
    }
  }
  else {
    if (iVar1 != 0) goto LAB_00153c9e;
    LogMsgWithLevel(0,"%s: mDNS_Lock: m->mDNS_busy is %ld but m->timenow not set",param_2,iVar2);
    iVar1 = mDNSPlatformRawTime();
    iVar1 = *(int *)(param_1 + 0xd8) + iVar1;
    *(int *)(param_1 + 0xdc) = iVar1;
  }
  if (iVar1 == 0) {
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0xdc) = 1;
  }
LAB_00153c9e:
  iVar2 = *(int *)(param_1 + 0xe0) - iVar1;
  if (0 < iVar2) {
    iVar1 = *(int *)(param_1 + 0xd8) + iVar2;
    *(int *)(param_1 + 0xd8) = iVar1;
    LogMsgWithLevel(0,
                    "%s: mDNSPlatformRawTime went backwards by %ld ticks; setting correction factor to %ld"
                    ,param_2,iVar2,iVar1);
    iVar1 = *(int *)(param_1 + 0xe0);
    *(int *)(param_1 + 0xdc) = iVar1;
  }
  *(int *)(param_1 + 0xe0) = iVar1;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return;
}
