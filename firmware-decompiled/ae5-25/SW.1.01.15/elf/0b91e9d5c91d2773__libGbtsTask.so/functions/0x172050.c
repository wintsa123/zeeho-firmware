// 功能：功能未能确认；可见对 CsrBtAvrcpCtPendingMsgUpdateResult、CsrBtAvrcpCtCompletePendingMsg 的调用。
// 名称：CsrBtAvrcpCtUtilPendingMsgCompleteFromPsm
// 地址：0x172050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtUtilPendingMsgCompleteFromPsm
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  piVar2 = *(int **)(param_1 + 0xb8);
  while (piVar3 = piVar2, piVar2 != (int *)0x0) {
    while (piVar2 = (int *)*piVar3, *(ushort *)((int)piVar3 + 0x16) != param_2) {
      piVar3 = piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00172098;
    }
    CsrBtAvrcpCtPendingMsgUpdateResult(piVar3,param_3,param_4);
    CsrBtAvrcpCtCompletePendingMsg(piVar3);
  }
LAB_00172098:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
