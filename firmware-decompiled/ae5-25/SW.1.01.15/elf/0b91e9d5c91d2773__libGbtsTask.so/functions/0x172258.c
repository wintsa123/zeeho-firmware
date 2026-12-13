// 功能：功能未能确认；可见对 CsrBtAvrcpCtUtilGetAvailableTLabel、CsrBtAvrcpCtResetTransactionTimer 的调用。
// 名称：CsrBtAvrcpCtResetPendingMsg
// 地址：0x172258
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtResetPendingMsg(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  *(undefined1 *)(param_2 + 8) = 0xff;
  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtUtilGetAvailableTLabel(*(undefined4 *)(param_2 + 0x1c),param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_1 + 7);
    CsrBtAvrcpCtResetTransactionTimer(param_2,param_3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
