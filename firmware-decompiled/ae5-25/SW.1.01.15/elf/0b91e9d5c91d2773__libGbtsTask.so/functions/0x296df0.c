// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrSchedMessageGet 的调用。
// 名称：CsrBccmdDeinit
// 地址：0x296df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdDeinit(int *param_1)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short local_12;

  iVar4 = *param_1;
  bVar1 = false;
  while (!bVar1) {
    iVar2 = CsrMessageQueuePop(iVar4 + 8,&local_12,iVar4 + 0xc);
    if (iVar2 == 0) {
      iVar2 = CsrSchedMessageGet(&local_12,iVar4 + 0xc);
      bVar1 = iVar2 == 0;
    }
    if (!bVar1) {
      psVar3 = *(short **)(iVar4 + 0xc);
      if (local_12 == 0x600) {
        CsrHciFreeUpstreamMessageContents(0x600);
      }
      else if (local_12 == 0x601) {
        if (*psVar3 == 0) {
          CsrPmemFree(*(undefined4 *)(psVar3 + 4));
        }
        else if (*psVar3 == 2) {
          CsrPmemFree(*(undefined4 *)(psVar3 + 4));
        }
      }
      CsrPmemFree(*(undefined4 *)(iVar4 + 0xc));
    }
  }
  CsrBccmdRemoveBootType(iVar4 + 4);
  CsrPmemFree(iVar4);
  return;
}
