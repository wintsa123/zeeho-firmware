// 功能：功能未能确认；可见对 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc 的调用。
// 名称：CsrBtAvrcpCtGroupNavigationCmdSend
// 地址：0x170040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGroupNavigationCmdSend
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,200000);
  if (iVar2 != 0) {
    uVar3 = CsrPmemAlloc(0xd);
    CsrBtAvrcpDataInsertAvctpHeader(uVar3,*(undefined1 *)(param_1 + 0x1f),0);
    CsrBtAvrcpDataInsertAvcCommonHeader(uVar3,0);
    CsrBtAvrcpDataInsertAvcGroupNavigationHeader(uVar3,param_4,param_3);
    CsrBtAvrcpControlDataSend(param_1,0xd,uVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
