// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtCmDmSyncDisconnectRfcHandler 的调用。
// 名称：CsrBtCmDmSyncDisconnectCfmHandler
// 地址：0x1a2d30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a2d5a) */

void CsrBtCmDmSyncDisconnectCfmHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  short asStack_22 [3];
  int iStack_1c;

  uVar1 = *(undefined1 *)(*param_1 + 8);
  asStack_22[0] = *(short *)(*param_1 + 6);
  iStack_1c = __stack_chk_guard;
  iVar2 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromScoHandle,asStack_22);
  if (iVar2 != 0) {
    CsrBtCmDmSyncDisconnectRfcHandler(param_1,*(undefined4 *)(iVar2 + 0xc),uVar1,0x16);
  }
  if ((*(char *)((int)param_1 + 0x13) != '\0') && (*(short *)((int)param_1 + 0x2e) == asStack_22[0])
     ) {
    *(undefined2 *)((int)param_1 + 0x2e) = 0xffff;
    CsrBtCmDmLocalQueueHandler();
  }
  psVar3 = (short *)((int)param_1 + 0xc6);
  do {
    psVar3 = psVar3 + 1;
    if (*psVar3 == asStack_22[0]) {
      *psVar3 = -1;
    }
  } while (psVar3 != (short *)((int)param_1 + 0xce));
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
