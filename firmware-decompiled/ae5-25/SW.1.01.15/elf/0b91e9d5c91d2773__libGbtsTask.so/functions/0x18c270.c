// 功能：功能未能确认；可见对 CsrMessageQueuePush、CsrBtSdSearchReqCommonHandler 的调用。
// 名称：CsrBtSdSearchReqInqState
// 地址：0x18c270
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchReqInqState(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(*param_1 + 0x28);
  iVar2 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 6) == '\v' || *(char *)((int)param_1 + 6) == '\x05') {
    if (iVar1 == __stack_chk_guard) {
      CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
      iVar1 = __stack_chk_guard;
      *param_1 = 0;
      if (iVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    CsrBtSdSearchReqCommonHandler();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
