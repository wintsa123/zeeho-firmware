// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_AtomIncrement 的调用。
// 名称：gckCOMMAND_EnterCommit
// 地址：0xc0573604
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckCOMMAND_EnterCommit(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];

  if (param_2 != 0) {
    uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                               0xffffffff);
    return uVar1 & (int)uVar1 >> 0x1f;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar3 + 0x88),0xffffffff);
  if (-1 < (int)uVar1) {
    uVar1 = gckOS_AtomIncrement(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x90),
                                auStack_1c);
    if (((int)uVar1 < 0) ||
       (uVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar3 + 0x88)),
       (int)uVar1 < 0)) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar3 + 0x88));
      return uVar1;
    }
    uVar1 = gckOS_Broadcast(*(undefined4 *)(param_1 + 8),iVar3,1);
    if ((-1 < (int)uVar1) &&
       (uVar1 = gckOS_AcquireSemaphore(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34))
       , -1 < (int)uVar1)) {
      uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                                 0xffffffff);
      if (-1 < (int)uVar1) {
        return 0;
      }
      gckOS_ReleaseSemaphore(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34));
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 0x88),0xffffffff
                              );
    if ((-1 < iVar3) &&
       ((iVar3 = gckOS_AtomDecrement(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x90),
                                     auStack_1c), iVar3 < 0 ||
        (iVar3 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 0x88)),
        iVar3 < 0)))) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 0x88));
    }
  }
  return uVar1;
}
