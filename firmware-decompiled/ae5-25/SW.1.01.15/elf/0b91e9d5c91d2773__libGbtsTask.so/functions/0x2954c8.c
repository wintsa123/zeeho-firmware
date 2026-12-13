// 功能：功能未能确认；可见对 CsrHciUnregisterAllHandles、CsrHciDiscardSavedMessages 的调用。
// 名称：CsrHciDeinit
// 地址：0x2954c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_a;

  iVar2 = *param_1;
  CsrHciUnregisterAllHandles(iVar2 + 8);
  CsrHciUnregisterAllHandles(iVar2 + 0xc);
  CsrHciUnregisterAllHandles(iVar2 + 0x10);
  CsrHciDiscardSavedMessages(iVar2);
  while (iVar1 = CsrSchedMessageGet(&local_a,iVar2 + 0x1c), iVar1 != 0) {
    if (local_a == 0x600) {
      CsrHciFreeDownstreamMessageContents(0x600,*(undefined4 *)(iVar2 + 0x1c));
    }
    CsrPmemFree(*(undefined4 *)(iVar2 + 0x1c));
  }
  CsrPmemFree(iVar2);
  return;
}
