// 功能：功能未能确认；可见对 CsrTmBlueCoreTransportStop、CsrCmnListDeinit 的调用。
// 名称：CsrTmBlueCoreDeinit
// 地址：0x297590
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  short local_a;

  iVar2 = *param_1;
  CsrTmBlueCoreTransportStop(*(undefined4 *)(iVar2 + 0x20));
  CsrCmnListDeinit(iVar2);
  while (iVar1 = CsrSchedMessageGet(&local_a,&local_10), iVar1 != 0) {
    if (local_a == 0x600) {
      CsrHciPrivateFreeUpstreamMessageContents(0x600,local_10);
    }
    else if (local_a == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_10);
    }
    CsrPmemFree(local_10);
  }
  CsrPmemFree(iVar2);
  return;
}
