// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：_TryToIdleGPU
// 地址：0xc05765fc
// 组件：Linux
// 反编译器：Ghidra 12.2

int _TryToIdleGPU(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iStack_14;

  iStack_14 = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  iVar3 = param_1;
  do {
    piVar1 = (int *)(iVar3 + 0x2c);
    iVar3 = iVar3 + 0x20;
    if (*piVar1 != 0) {
      bVar2 = false;
      goto LAB_c0576620;
    }
  } while (param_1 + 0x3a0 != iVar3);
  bVar2 = true;
LAB_c0576620:
  iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar3 != -0xf) {
    if (iVar3 < 0) {
      return iVar3;
    }
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
    if ((bVar2) &&
       (iVar3 = gckOS_AcquireMutex(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x88),0),
       iVar3 != -0xf)) {
      iVar3 = gckHARDWARE_QueryIdle(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&iStack_14);
      if ((iVar3 < 0) ||
         (iVar3 = gckOS_ReleaseMutex(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x88)),
         iVar3 < 0)) {
        do {
          iVar3 = gckOS_ReleaseMutex(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x88));
        } while (iVar3 < 0);
        return iVar3;
      }
      if ((iStack_14 != 0) &&
         (iVar3 = gckOS_Broadcast(*(undefined4 *)(param_1 + 4),
                                  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc),0), iVar3 < 0)) {
        return iVar3;
      }
    }
  }
  return 0;
}
