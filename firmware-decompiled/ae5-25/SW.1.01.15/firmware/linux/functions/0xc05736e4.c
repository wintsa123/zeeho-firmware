// 功能：功能未能确认；可见对 gckOS_ReleaseMutex、gckOS_ReleaseSemaphore 的调用。
// 名称：gckCOMMAND_ExitCommit
// 地址：0xc05736e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_ExitCommit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];

  iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28));
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    iVar1 = gckOS_ReleaseSemaphore(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34));
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 0x88),0xffffffff
                              );
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_AtomDecrement(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x90),
                                auStack_1c);
    if ((iVar1 < 0) ||
       (iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 0x88)),
       iVar1 < 0)) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 0x88));
      return iVar1;
    }
  }
  return 0;
}
